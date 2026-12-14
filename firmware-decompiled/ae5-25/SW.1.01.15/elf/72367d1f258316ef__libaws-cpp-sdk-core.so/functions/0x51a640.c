// 功能：s2n 客户端 early data 指示是否应发送；入参 param_1，主要调用 FUN_00519f10、FUN_004fbab4、FUN_004ad578、FUN_0051cce0，返回单字节标志/状态。
// 名称：FUN_0051a640
// 地址：0x51a640
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0051a640(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;

  uVar2 = FUN_00519f10(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if ((((iVar3 == 0) || (param_1 == 0)) || ((*(byte *)(param_1 + 1) & 4) == 0)) ||
     ((cVar1 = FUN_004ad578(param_1), cVar1 == '\x01' || (iVar3 = FUN_0051cce0(param_1), iVar3 == 0)
      ))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}
