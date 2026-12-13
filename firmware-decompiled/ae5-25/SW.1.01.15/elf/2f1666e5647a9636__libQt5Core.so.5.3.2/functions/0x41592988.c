// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_41592988
// 地址：0x41592988
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41592988(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  uint local_14;

  uStack_18 = param_1;
  local_14 = param_2;
  iVar1 = FUN_41592e60(param_1,4);
  iVar2 = FUN_415927e8(param_1,(int)&uStack_18 + 3);
  if (iVar2 != 0) {
    iVar2 = FUN_41592ec0(param_1);
    if (iVar2 == 0x3a) {
      iVar2 = FUN_41592ac2(param_1,&local_14,param_2);
      if (iVar2 != 0) {
        *(uint *)(*(int *)(param_1 + 0xc) + iVar1) =
             local_14 & 0xffffffef | (uStack_18 >> 0x18) << 4;
        return iVar2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1c) = 2;
    }
  }
  return 0;
}
