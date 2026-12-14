// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009f8d4
// 地址：0x9f8d4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f8d4(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_3 < 0) {
    puVar1 = (undefined4 *)FUN_000986b4();
    *puVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  else {
    *param_1 = param_3;
    uVar2 = 0;
    param_1[1] = 0;
    if (param_2 == 0) {
      iVar3 = 0x80;
    }
    else {
      iVar3 = 0;
    }
    param_1[2] = iVar3;
  }
  return uVar2;
}
