// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000986b4、software_interrupt、FUN_000850cc、FUN_0008b914，操作全局量 LAB_0009ec30，根据条件分支处理，返回处理结果。
// 名称：FUN_0009ec08
// 地址：0x9ec08
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0009ec08(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_18;

  if (param_1 != (char *)0x0) {
    iVar4 = 8;
  }
  else {
    iVar4 = 0x1000;
  }
  pcVar3 = (char *)((int)&uStack_18 + -iVar4);
  uStack_18 = param_4;
  if (param_1 != (char *)0x0) {
    if (param_2 == 0) {
      puVar1 = (undefined4 *)FUN_000986b4();
      uVar5 = 0x16;
      goto LAB_0009ec30;
    }
    pcVar3 = param_1;
  }
  else {
    param_2 = 0x1000;
  }
  software_interrupt(0);
  iVar2 = FUN_000850cc(pcVar3,param_2);
  if (iVar2 < 0) {
    return (char *)0x0;
  }
  if ((iVar2 != 0) && (*pcVar3 == '/')) {
    if (pcVar3 == (char *)((int)&uStack_18 + -iVar4)) {
      pcVar3 = (char *)FUN_0008b914(pcVar3);
      return pcVar3;
    }
    return pcVar3;
  }
  puVar1 = (undefined4 *)FUN_000986b4();
  uVar5 = 2;
LAB_0009ec30:
  *puVar1 = uVar5;
  return (char *)0x0;
}
