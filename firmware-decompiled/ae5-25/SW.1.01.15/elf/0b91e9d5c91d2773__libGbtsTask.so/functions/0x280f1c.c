// 功能：实现 rfc_timer_start：初始化、分配或创建对象并建立所需关联；调用 CsrPanic、CsrPmemAlloc、memset、timer_start、__stack_chk_fail，使用字符串 "BLUESTACK_PANIC"，按多分支选择处理路径，读写参数对象字段。
// 名称：rfc_timer_start
// 地址：0x280f1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_timer_start(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  void *__s;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;

  iVar1 = __stack_chk_guard;
  if (*param_2 != 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,8,"BLUESTACK_PANIC");
  }
  __s = (void *)CsrPmemAlloc(0x14);
  puVar2 = memset(__s,0,0x14);
  *param_2 = (int)puVar2;
  uVar7 = param_1[1];
  uVar3 = param_1[2];
  uVar5 = param_1[3];
  *puVar2 = *param_1;
  puVar2[1] = uVar7;
  puVar2[2] = uVar3;
  puVar2[3] = uVar5;
  puVar2[4] = param_1[4];
  switch(param_3) {
  case 0:
    pcVar4 = (char *)0x3938700;
    pcVar6 = rfc_ctrl_sabm_timer_event;
    break;
  case 1:
    pcVar4 = (char *)0x3938700;
    pcVar6 = rfc_ctrl_ack_timer_event;
    break;
  case 2:
    pcVar4 = (char *)0x1c9c380;
    pcVar6 = rfc_ctrl_disc_timer_event;
    break;
  case 3:
    pcVar6 = rfc_mux_shutdown_timer_event;
    pcVar4 = (char *)((uint)*(ushort *)(param_1[1] + 0x54) * 1000);
    break;
  case 4:
    pcVar4 = "izeof";
    pcVar6 = rfc_credit_return_timer_event;
    break;
  case 5:
    pcVar6 = rfc_msc_init_timer_event;
    pcVar4 = (char *)((uint)*(ushort *)(*(int *)(param_1[2] + 0x4c) + 0xe) * 1000);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,9,"BLUESTACK_PANIC");
  }
  timer_start(*param_2 + 0x10,pcVar4,pcVar6,0,*param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
