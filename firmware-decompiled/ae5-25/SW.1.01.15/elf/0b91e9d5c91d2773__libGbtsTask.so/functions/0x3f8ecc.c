// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f8ecc
// 地址：0x3f8ecc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003f8ecc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 local_1c;

  local_1c = 0;
  if ((DAT_ad300018 != '\x01') && (DAT_7a38001c != '\x01')) {
    FUN_00400e94();
  }
  if (param_1 == 0) {
    puVar2 = (undefined4 *)&DAT_ad300001;
    puVar4 = &DAT_425c0001;
  }
  else {
    puVar2 = (undefined4 *)&DAT_7a380005;
    puVar4 = &DAT_b5300005;
  }
  if (*(char *)((int)puVar2 + 0x17) == '\0') {
    iVar1 = (*_DAT_42640001)(1);
    iVar3 = puVar2[7];
    if ((iVar3 == 0) &&
       ((iVar3 = (*_DAT_7a180001)(1), iVar3 == 0 ||
        ((*(char *)(param_1 + 0x17d00012) != '\x01' && (iVar3 = param_1 * iVar1 + iVar3, iVar3 == 0)
         ))))) {
      local_1c = 7;
    }
    else {
      (*_DAT_17d00005)(puVar2 + 7,iVar3,iVar1);
      (*_DAT_17d00005)(puVar4 + 0x18,iVar3,iVar1);
    }
    *(undefined2 *)(puVar4 + 0x34) = 0;
    puVar4[0x14] = 0;
    *(undefined2 *)(puVar4 + 0x36) = 0;
    *(undefined4 *)(puVar4 + 0x44) = 0;
    puVar2[6] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
  }
  return local_1c;
}
