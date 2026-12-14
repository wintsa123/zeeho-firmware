// 功能：分配 TIME_WAIT 套接字：按协议缓存分配，清零并初始化定时器、引用计数、网络命名空间和协议模块计数。
// 名称：inet_twsk_alloc
// 地址：0xc065a308
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * inet_twsk_alloc(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;

  if (*param_2 < param_2[3]) {
    puVar12 = (undefined4 *)
              kmem_cache_alloc(**(undefined4 **)(param_1[0x4a] + 0x90),0x2080020,param_3,
                               *(undefined4 **)(param_1[0x4a] + 0x90),param_4);
    if (puVar12 != (undefined4 *)0x0) {
      bVar1 = *(byte *)((int)param_1 + 0x13);
      bVar5 = *(byte *)(param_1 + 0x79);
      *(undefined1 *)((int)puVar12 + 0x12) = 6;
      *(byte *)((int)puVar12 + 0x13) = bVar1 & 0x1f | *(byte *)((int)puVar12 + 0x13) & 0xc0;
      uVar9 = param_1[1];
      puVar12[0x14] = param_2;
      uVar2 = *(undefined2 *)((int)param_1 + 0xe);
      uVar13 = *param_1;
      *(char *)(puVar12 + 0x1d) = (char)param_3;
      uVar10 = param_1[5];
      uVar6 = *(undefined1 *)(param_1 + 0x78);
      *puVar12 = uVar13;
      *(byte *)(puVar12 + 0x1e) =
           *(byte *)(puVar12 + 0x1e) & 0xfd | (byte)(((bVar5 & 0x3f) >> 5) << 1);
      uVar7 = *(undefined2 *)(param_1 + 0x75);
      uVar3 = *(undefined2 *)(param_1 + 3);
      puVar12[1] = uVar9;
      puVar12[5] = uVar10;
      uVar9 = param_1[2];
      uVar4 = *(undefined2 *)(param_1 + 4);
      *(undefined2 *)((int)puVar12 + 0xe) = uVar2;
      uVar10 = param_1[0x4a];
      *(undefined2 *)(puVar12 + 3) = uVar3;
      puVar11 = puVar12 + 0x12;
      *(undefined2 *)(puVar12 + 4) = uVar4;
      *(undefined1 *)((int)puVar12 + 0x7b) = uVar6;
      *(undefined2 *)((int)puVar12 + 0x76) = uVar7;
      puVar12[2] = uVar9;
      puVar12[8] = uVar10;
      ExclusiveAccess(param_1 + 0x12);
      uVar9 = param_1[0x13];
      HintPreloadData(puVar11);
      do {
        ExclusiveAccess(puVar11);
        bVar8 = (bool)hasExclusiveAccess(puVar11);
      } while (!bVar8);
      *puVar11 = param_1[0x12];
      puVar12[0x13] = uVar9;
      init_timer_key(puVar12 + 0x1f,0x100000,0);
      puVar12[0x23] = puVar12;
      puVar12[0x19] = 0;
      puVar12[0x22] = 0xc065a54d;
      __module_get(*(undefined4 *)(puVar12[8] + 0x98));
    }
  }
  else {
    puVar12 = (undefined4 *)0x0;
  }
  return puVar12;
}
