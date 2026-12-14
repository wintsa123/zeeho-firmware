// 功能：挂载命名空间文件系统：权限检查后 sget_userns 按 namespace 匹配，首次调用 fill_super 初始化并设置 SB_BORN，返回根 dentry
// 名称：mount_ns
// 地址：0xc04948e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mount_ns(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,code *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if ((-1 < (int)(param_2 << 9)) && (iVar1 = ns_capable(param_5,0x15), iVar1 == 0)) {
    return 0xffffffff;
  }
  uVar2 = sget_userns(param_1,0xc0493c8d,0xc0493ef1,param_2,param_5,param_4);
  if (uVar2 < 0xfffff001) {
    uVar3 = *(uint *)(uVar2 + 0x40);
    if (uVar3 == 0) {
      uVar3 = (*param_6)(uVar2,param_3,(param_2 & 0xffff) >> 0xf);
      if (uVar3 != 0) {
        deactivate_locked_super(uVar2);
        return uVar3;
      }
      uVar3 = *(uint *)(uVar2 + 0x40);
      *(uint *)(uVar2 + 0x34) = *(uint *)(uVar2 + 0x34) | 0x40000000;
      if (uVar3 == 0) {
        return 0;
      }
    }
    lockref_get(uVar3 + 0x54);
    uVar2 = uVar3;
  }
  return uVar2;
}
