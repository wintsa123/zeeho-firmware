// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00032c2a、FUN_000337a0，使用字符串 "Line %d: Invalid %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000197e4
// 地址：0x197e4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000197e4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined1 uVar1;
  size_t sVar2;
  int iVar3;
  undefined7 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined7 *puVar7;
  undefined7 local_28;
  undefined1 uStack_21;
  undefined7 local_20;

  sVar2 = strlen(param_4);
  local_28 = 0;
  uStack_21 = 0;
  local_20 = 0;
  if ((((int)(sVar2 << 0x1f) < 0) || (0x1f < sVar2)) ||
     (iVar3 = FUN_00032c2a(param_4,&local_28,sVar2 >> 1), iVar3 != 0)) {
    FUN_000337a0(5,"Line %d: Invalid %s",param_2,param_3);
    uVar6 = 0xffffffff;
  }
  else {
    puVar7 = &local_28;
    do {
      puVar5 = param_1;
      puVar4 = puVar7;
      uVar6 = *(undefined4 *)((int)puVar4 + 4);
      puVar7 = puVar4 + 1;
      *puVar5 = *(undefined4 *)puVar4;
      puVar5[1] = uVar6;
      param_1 = puVar5 + 2;
    } while (puVar7 != &local_20);
    puVar5[2] = *(undefined4 *)puVar7;
    uVar1 = *(undefined1 *)((int)puVar4 + 0xe);
    *(undefined2 *)(puVar5 + 3) = *(undefined2 *)((int)puVar4 + 0xc);
    *(undefined1 *)((int)puVar5 + 0xe) = uVar1;
    uVar6 = 0;
  }
  return uVar6;
}
