// 功能：功能未能确认；函数体调用了 FUN_0009902c、FUN_00099044。
// 名称：FUN_00097aa4
// 地址：0x97aa4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00097aa4(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint local_98;
  uint local_94;
  ushort local_90 [64];

  local_98 = 0x80;
  iVar1 = FUN_0009902c(param_1,local_90,&local_98);
  if (-1 < iVar1) {
    param_2[3] = local_98;
    local_98 = 4;
    iVar1 = FUN_00099044(param_1,1,3,&local_94,&local_98);
    if (-1 < iVar1) {
      if (local_90[0] == 1) {
        uVar2 = 0;
      }
      else if (local_94 == 1) {
        uVar2 = 6;
      }
      else {
        if (local_94 != 2) {
          return 0;
        }
        uVar2 = 0x11;
      }
      param_2[2] = local_94;
      *param_2 = (uint)local_90[0];
      param_2[1] = uVar2;
      return 1;
    }
  }
  return 0;
}
