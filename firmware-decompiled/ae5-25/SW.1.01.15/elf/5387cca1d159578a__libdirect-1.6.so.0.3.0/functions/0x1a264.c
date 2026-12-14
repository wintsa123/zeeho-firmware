// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_fifo_pull、direct_fifo_wait_timed、direct_fifo_wait、direct_messages_derror，使用字符串 "Direct/Processor: Processing failed! (%s) "，并访问全局量 LAB_0001a2c0，根据条件分支处理。
// 名称：FUN_0001a264
// 地址：0x1a264
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a264(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  puVar3 = *(undefined4 **)(param_2 + 0x3c);
  if (*(char *)(param_2 + 0x35) == '\0') {
    iVar4 = param_2 + 8;
    bVar1 = false;
    do {
      while (iVar2 = direct_fifo_pull(iVar4), iVar2 == 0) {
        if ((bVar1) && ((code *)puVar3[2] != (code *)0x0)) {
          (*(code *)puVar3[2])(param_2,*(undefined4 *)(param_2 + 0x44));
        }
        iVar2 = *(int *)(param_2 + 0x48);
        if (iVar2 != 0) {
          while (iVar2 = direct_fifo_wait_timed(iVar4,iVar2), iVar2 == 0x192fa3ba) {
            if ((code *)puVar3[3] != (code *)0x0) {
              (*(code *)puVar3[3])(param_2,*(undefined4 *)(param_2 + 0x44));
            }
            iVar2 = *(int *)(param_2 + 0x48);
          }
          bVar1 = false;
          goto LAB_0001a2c0;
        }
        if ((code *)puVar3[3] != (code *)0x0) {
          (*(code *)puVar3[3])(param_2,*(undefined4 *)(param_2 + 0x44));
        }
        bVar1 = false;
        direct_fifo_wait(iVar4);
        if (*(char *)(param_2 + 0x35) != '\0') {
          return 0;
        }
      }
      if ((!bVar1) && ((code *)*puVar3 != (code *)0x0)) {
        (*(code *)*puVar3)(param_2,*(undefined4 *)(param_2 + 0x44));
      }
      iVar2 = (*(code *)puVar3[1])
                        (param_2,iVar2 + 0xc,*(undefined4 *)(param_2 + 0x44),(code *)puVar3[1],
                         param_4);
      if ((iVar2 == 0) || (*direct_config << 0x1c < 0)) {
        bVar1 = true;
      }
      else {
        direct_messages_derror
                  (iVar2,"Direct/Processor: Processing failed! (%s)\n",
                   *(undefined4 *)(param_2 + 0x38));
        bVar1 = true;
      }
LAB_0001a2c0:
    } while (*(char *)(param_2 + 0x35) == '\0');
  }
  return 0;
}
