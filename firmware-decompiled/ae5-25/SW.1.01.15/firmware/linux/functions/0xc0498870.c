// 功能：结束一次路径遍历并清理 nameidata：ref 模式下 path_put 当前路径、释放 symlink 栈中各级 link path、释放 root path；RCU 模式下退出 RCU 临界区并清 root；最后把栈深度归零。
// 名称：terminate_walk
// 地址：0xc0498870
// 组件：Linux
// 反编译器：Ghidra 12.2

void terminate_walk(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = param_1[0xd];
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    iVar3 = iVar1 * 0x18 + param_1[0xf];
    if (*(code **)(iVar3 + 8) != (code *)0x0) {
      (**(code **)(iVar3 + 8))(*(undefined4 *)(iVar3 + 0xc));
    }
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  uVar2 = param_1[9];
  if ((uVar2 & 0x40) == 0) {
    dput(param_1[1]);
    mntput(*param_1);
    if (param_1[0xd] != 0) {
      iVar1 = 0;
      uVar2 = 0;
      do {
        iVar3 = param_1[0xf];
        uVar2 = uVar2 + 1;
        dput(*(undefined4 *)(iVar3 + iVar1 + 4));
        mntput(*(undefined4 *)(iVar3 + iVar1));
        iVar1 = iVar1 + 0x18;
      } while (uVar2 < (uint)param_1[0xd]);
    }
    if ((param_1[6] != 0) && ((param_1[9] & 0x2000) == 0)) {
      dput(param_1[7]);
      mntput(param_1[6]);
      param_1[6] = 0;
    }
  }
  else {
    param_1[9] = uVar2 & 0xffffffbf;
    if ((uVar2 & 0x2000) == 0) {
      param_1[6] = 0;
    }
  }
  param_1[0xd] = 0;
  return;
}
