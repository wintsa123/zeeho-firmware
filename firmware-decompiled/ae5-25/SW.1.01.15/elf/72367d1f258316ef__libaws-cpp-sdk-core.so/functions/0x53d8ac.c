// 功能：处理 kTLS 控制消息：从 cmsg 读取 TLS record 类型/偏移等元数据并写入连接状态；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0053d8ac
// 地址：0x53d8ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0053d8ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_2 + 0x14);
  iVar3 = *(int *)(param_2 + 0x10);
  iVar1 = FUN_004ad504(param_1);
  if (iVar1 == 0) {
    if (*(byte *)(param_1 + 0xac) < 0x22) {
      iVar1 = FUN_00487198(2,param_1,param_2);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar1 = FUN_00487198(3,param_1,param_2);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
  }
  else {
    iVar1 = FUN_00487198(1,param_1,param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  if (((*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) - (iVar2 - iVar3) == 2) &&
     (iVar1 = FUN_004829c8(param_2,2), iVar1 < 0)) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
