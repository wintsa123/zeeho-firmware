// 功能：注销 console 驱动：从 con_driver 列表中移除并排队 console_callback 完成解绑。
// 名称：do_unregister_con_driver
// 地址：0xc055ff60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
do_unregister_con_driver(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar2 = (int *)&DAT_c0848624;
  do {
    piVar3 = piVar2 + 1;
    if (param_1 == *piVar2) {
      return 0xfffffff0;
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)&DAT_c0848720);
  if (_DAT_c0848c28 == param_1) {
    return 0xffffffea;
  }
  piVar2 = (int *)&DAT_c0848c30;
  iVar4 = 0;
  do {
    iVar1 = *piVar2;
    piVar2 = piVar2 + 7;
    if (param_1 == iVar1) {
      iVar4 = iVar4 * 0x1c;
      *(undefined4 *)(&DAT_c0848c30 + iVar4) = 0;
      *(undefined4 *)(&DAT_c0848c48 + iVar4) = 8;
      queue_work_on(1,0,&DAT_c081e7f0,&DAT_c0848618 + iVar4,param_4);
      return 0;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x10);
  return 0xffffffed;
}
