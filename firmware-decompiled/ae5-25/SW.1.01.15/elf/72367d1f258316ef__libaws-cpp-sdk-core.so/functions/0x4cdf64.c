// 功能：按协议版本分派连接初始化：调用 FUN_004cd418 取得版本；小于 0x22 时调用 FUN_004cd454，大于等于 0x22 时调用 FUN_004cda00，后者结果经 FUN_004fbab4 判定，任一路失败返回 -1，成功返回 0。
// 名称：FUN_004cdf64
// 地址：0x4cdf64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004cdf64(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar2 = FUN_004cd418(param_1);
  if (uVar2 < 0x22) {
    iVar3 = FUN_004cd454(param_1,param_2);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  }
  else {
    uVar4 = FUN_004cda00(param_1,param_2);
    cVar1 = FUN_004fbab4(uVar4);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
  }
  return 0;
}
