// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_000977ac，使用字符串 "can\'t stat \'%s\'"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031690
// 地址：0x31690
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00031690(undefined4 param_1,int param_2,code *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = (*param_3)();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_000986b4();
    if (*piVar2 == 2) {
      uVar3 = 0;
    }
    else {
      FUN_000977ac("can\'t stat \'%s\'",param_1);
      uVar3 = 0xffffffff;
    }
  }
  else if ((*(uint *)(param_2 + 0x10) & 0xf000) == 0x4000) {
    uVar3 = 3;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
