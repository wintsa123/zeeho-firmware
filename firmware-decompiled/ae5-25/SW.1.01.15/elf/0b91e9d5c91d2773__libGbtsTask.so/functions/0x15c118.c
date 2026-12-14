// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015b568、FUN_0015b5b4、is_pts_test、__stack_chk_fail、FUN_0015bf68，操作全局量 LAB_0015c0e2、LAB_0015c182，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015c118
// 地址：0x15c118
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015c118(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0xcf) == '\0') {
    iVar2 = FUN_0015b568(*(undefined4 *)(param_1 + 0x48));
    if (iVar2 != 0) {
      iVar3 = FUN_0015b5b4(*(undefined4 *)(param_1 + 0x48));
      iVar2 = __stack_chk_guard;
      if (iVar1 == __stack_chk_guard) {
        if (iVar3 == 0) {
          if (*(char *)(param_1 + 0xd0) != '\x01') {
            *(undefined1 *)(param_1 + 0xd0) = 4;
            iVar1 = is_pts_test();
            if (iVar1 == 1) {
              uVar4 = 2;
            }
            else {
              uVar4 = 4;
            }
            *(undefined1 *)(param_1 + 0xcf) = uVar4;
            goto LAB_0015c0e2;
          }
        }
        else {
          if (*(char *)(param_1 + 0xd0) == '\x01') {
            uVar4 = 3;
          }
          else {
            uVar4 = 2;
          }
          *(undefined1 *)(param_1 + 0xd0) = uVar4;
        }
        *(undefined1 *)(param_1 + 0xcf) = 3;
LAB_0015c0e2:
        if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_0015c182;
    }
    if (*(char *)(param_1 + 0xcf) != -1) {
      *(undefined1 *)(param_1 + 0xcf) = 4;
    }
    *(undefined1 *)(param_1 + 0xd0) = 4;
  }
  else {
    FUN_0015bf68(param_1,0xff,0,0,*(undefined4 *)(param_1 + 0x48));
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0015c182:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
