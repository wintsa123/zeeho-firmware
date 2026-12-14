// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0003ead8
// 地址：0x3ead8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

bool FUN_0003ead8(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;

  if (param_1 == 1) {
    uVar2 = param_2 - 4;
  }
  else {
    if (param_1 != 2) {
      if (param_1 == 3) {
        return param_2 == 0;
      }
      if (param_1 == 4) {
        bVar1 = true;
        if (param_2 != 1) {
          return param_2 == 6;
        }
      }
      else {
        bVar1 = false;
      }
      return bVar1;
    }
    uVar2 = param_2 - 2;
  }
  return uVar2 < 2;
}
