// 功能：功能未能确认；可见对 lookup_dcache、d_alloc 的调用。
// 名称：__lookup_hash
// 地址：0xc049ad94
// 组件：Linux
// 反编译器：Ghidra 12.2

int __lookup_hash(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = lookup_dcache();
  if (iVar1 == 0) {
    iVar1 = d_alloc(param_2,param_1);
    if (iVar1 == 0) {
      iVar1 = -0xc;
    }
    else {
      iVar2 = *(int *)(param_2 + 0x28);
      if (*(int *)(iVar2 + 0xc) << 0x1b < 0) {
        dput();
        iVar1 = -2;
      }
      else {
        iVar2 = (*(code *)**(undefined4 **)(iVar2 + 0x18))
                          (iVar2,iVar1,param_3,(code *)**(undefined4 **)(iVar2 + 0x18),param_4);
        if (iVar2 != 0) {
          dput(iVar1);
          iVar1 = iVar2;
        }
      }
    }
  }
  return iVar1;
}
