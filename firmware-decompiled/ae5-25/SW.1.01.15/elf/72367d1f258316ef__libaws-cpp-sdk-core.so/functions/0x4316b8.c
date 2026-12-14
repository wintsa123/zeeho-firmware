// 功能：状态 7：发送 trailer 区：若消息带 trailer 则把 trailer 字节缓冲写入输出，否则直接写结束 CRLF；写完后进入状态 8
// 名称：FUN_004316b8
// 地址：0x4316b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004316b8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_9;

  if (*(int *)(*(int *)(param_1 + 8) + 0x18) == 0) {
    local_9 = FUN_00430104(param_2);
  }
  else {
    local_9 = FUN_00430f98(param_1,param_2,*(int *)(*(int *)(param_1 + 8) + 0x18) + 4);
  }
  if (local_9 == '\x01') {
    uVar1 = FUN_004312bc(param_1,8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
