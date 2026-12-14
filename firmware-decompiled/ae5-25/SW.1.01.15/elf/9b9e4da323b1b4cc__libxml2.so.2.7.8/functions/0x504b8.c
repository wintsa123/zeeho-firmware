// 功能：实现 xmlValidateDtdFinal：检查条件或比较数据并返回判断结果；调用 xmlHashScan，操作全局量 LAB_0004e990_1，根据条件分支处理，读写参数对象字段。
// 名称：xmlValidateDtdFinal
// 地址：0x504b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlValidateDtdFinal(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if ((param_1 != 0) &&
       ((iVar2 = *(int *)(param_2 + 0x2c), iVar2 != 0 || (uVar1 = 0, *(int *)(param_2 + 0x30) != 0))
       )) {
      *(int *)(param_1 + 0x20) = param_2;
      *(undefined4 *)(param_1 + 0x24) = 1;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x2c) != 0) {
          xmlHashScan(*(int *)(iVar2 + 0x2c),&LAB_0004e990_1,param_1);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          xmlHashScan(*(int *)(iVar2 + 0x30),0x4ead9,param_1);
        }
      }
      iVar2 = *(int *)(param_2 + 0x30);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x2c) != 0) {
          xmlHashScan(*(int *)(iVar2 + 0x2c),&LAB_0004e990_1,param_1);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          xmlHashScan(*(int *)(iVar2 + 0x30),0x4ead9,param_1);
        }
      }
      uVar1 = *(undefined4 *)(param_1 + 0x24);
    }
  }
  return uVar1;
}
