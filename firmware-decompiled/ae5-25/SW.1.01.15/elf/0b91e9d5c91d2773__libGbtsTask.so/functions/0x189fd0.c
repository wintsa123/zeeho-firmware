// 功能：实现 getUuidOfRegisteredChannel：查询、读取或获取所需数据；调用 __stack_chk_fail，操作全局量 LAB_0018a012，根据条件分支处理，包含循环遍历。
// 名称：getUuidOfRegisteredChannel
// 地址：0x189fd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void getUuidOfRegisteredChannel(int param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x38);
  if (*(short *)(param_1 + 0x3e) == 3) {
    iVar4 = *(int *)(param_1 + 0x34);
  }
  if (iVar4 != 0) {
    do {
      iVar2 = 0;
      iVar3 = iVar4;
      do {
        if ((*(short *)(iVar3 + 0xc) == *(short *)(param_1 + 0x3c)) &&
           (*(char *)(iVar3 + 8) != '\0')) {
          *param_2 = *(undefined2 *)(iVar4 + iVar2 * 8 + 10);
          goto LAB_0018a012;
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 8;
      } while (iVar2 != 0x14);
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != 0);
  }
  *param_2 = 0;
LAB_0018a012:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
