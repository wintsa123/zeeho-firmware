// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0015b5b4、CsrPmemAlloc、is_pts_test、__stack_chk_fail，操作全局量 LAB_0015bf84，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015bf68
// 地址：0x15bf68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015bf68(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uVar4;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0xcf) == '\x03') {
    if (param_3 == 0) {
      iVar2 = FUN_0015b5b4(param_5);
      if (iVar2 != 0) goto LAB_0015bf84;
    }
    else if (param_2 == 1) {
      puVar3 = (undefined1 *)CsrPmemAlloc(2);
      *puVar3 = 0x98;
      puVar3[1] = 1;
      *(undefined1 **)(param_1 + 0xd8) = puVar3;
      goto LAB_0015bf84;
    }
    if (param_4 == 0) {
      if (*(char *)(param_1 + 0xd0) == '\x02') {
        *(undefined1 *)(param_1 + 0xd0) = 4;
        iVar2 = is_pts_test();
        uVar4 = 2;
        if (iVar2 != 1) {
          uVar4 = 4;
        }
        *(undefined1 *)(param_1 + 0xcf) = uVar4;
      }
      else if (*(char *)(param_1 + 0xd0) == '\x03') {
        *(undefined1 *)(param_1 + 0xd0) = 1;
      }
    }
    else if (*(char *)(param_1 + 0xd0) == '\x01') {
      *(undefined1 *)(param_1 + 0xd0) = 4;
      iVar2 = is_pts_test();
      if (iVar2 == 1) {
        uVar4 = 2;
      }
      else {
        uVar4 = 4;
      }
      *(undefined1 *)(param_1 + 0xcf) = uVar4;
    }
    else if (*(char *)(param_1 + 0xd0) == '\x03') {
      *(undefined1 *)(param_1 + 0xd0) = 2;
    }
  }
LAB_0015bf84:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
