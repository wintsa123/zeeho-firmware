// 功能：__d_path：调用 prepend_path 得到相对于 root 的路径字符串，返回缓冲中路径起点；path 不在 root 下时 prepend_path 给出“(unreachable)”结果。
// 名称：__d_path
// 地址：0xc04a1ea8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __d_path(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int aiStack_14 [2];
  int iStack_c;

  aiStack_14[0] = param_4 + -1;
  iStack_c = param_4 + param_3;
  if (-1 < aiStack_14[0]) {
    *(undefined1 *)(iStack_c + -1) = 0;
    iStack_c = iStack_c + -1;
  }
  iVar1 = prepend_path(param_1,param_2,&iStack_c,aiStack_14);
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      iVar1 = iStack_c;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
