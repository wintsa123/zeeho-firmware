// 功能：设备 cgroup 权限最终判定：取当前任务的 devcgroup（cred+0x418 路径），行为为 1 时取 match_exception_partial 结果（允许列表取反），否则 match_exception 取反，返回 0 或 -EPERM。
// 名称：__devcgroup_check_permission
// 地址：0xc05046f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc050470a) */

int __devcgroup_check_permission
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 auStack_18 [3];

  iVar2 = *(int *)(*(int *)(*(int *)(((uint)auStack_18 & 0xffffe000) + 0xc) + 0x418) + 0x38);
  auStack_18[0] = param_4;
  if (*(int *)(iVar2 + 0x70) == 1) {
    iVar2 = match_exception_partial(iVar2 + 0x68,param_1,param_2,param_3);
    return -iVar2;
  }
  uVar1 = match_exception();
  return -((uVar1 ^ 1) & 0xff);
}
