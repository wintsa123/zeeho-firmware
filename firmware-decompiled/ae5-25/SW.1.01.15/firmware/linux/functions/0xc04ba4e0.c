// 功能：反向路径检查（epoll 嵌套环检测的回调）：遍历 ep->rdllist 引用到的 epitem，取出其目标文件；若目标是 eventpoll 文件且其 rdllist 为空，则对全局路径表按当前 cookie 计数并比较上限，超过返回 -1，否则递归调用嵌套检查；非 eventpoll 目标打印告警，成功返回 0
// 名称：reverse_path_check_proc
// 地址：0xc04ba4e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int reverse_path_check_proc(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_38 [2];
  int iStack_30;
  int iStack_2c;

  piVar1 = (int *)(param_1 + 0x7c);
  piVar2 = (int *)*piVar1;
  if (piVar1 != piVar2) {
    iVar3 = param_3 * 4;
    iStack_30 = param_3;
    iStack_2c = iVar3;
    do {
      iVar4 = *(int *)(piVar2[-1] + 0x34);
      if (*(undefined **)(iVar4 + 0x14) == &DAT_c06d3924) {
        if ((int *)(iVar4 + 0x7c) == *(int **)(iVar4 + 0x7c)) {
          if ((iStack_30 != 0) &&
             (iVar5 = *(int *)(&DAT_c0844970 + iVar3), iVar4 = *(int *)(&DAT_c06d399c + iStack_2c),
             *(int *)(&DAT_c0844970 + iVar3) = iVar5 + 1, iVar4 < iVar5 + 1)) {
            return -1;
          }
        }
        else {
          auStack_38[0] = *(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc);
          iVar4 = ep_call_nested_constprop_0(&DAT_c0844958);
          if (iVar4 != 0) {
            return iVar4;
          }
        }
      }
      else {
        printk(&DAT_c07567b4,0xc04ba4e1,iVar4);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar1 != piVar2);
  }
  return 0;
}
