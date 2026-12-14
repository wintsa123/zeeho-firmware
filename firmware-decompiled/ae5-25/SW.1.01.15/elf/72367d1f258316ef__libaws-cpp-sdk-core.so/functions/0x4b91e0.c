// 功能：发送握手/记录消息的辅助流程：若待发送缓冲区未清空则先调用 FUN_004d7fc6 刷新，随后调用 FUN_004ae658 处理类型 0x16 的记录，再用 FUN_004fbab4 判定结果并清空连接偏移 +0x60c 的状态缓冲，任一步失败返回 -1，成功返回 0。
// 名称：FUN_004b91e0
// 地址：0x4b91e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004b91e0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  if ((*(int *)(param_1 + 0x620) == *(int *)(param_1 + 0x61c)) ||
     (iVar2 = FUN_004d7fc6(param_1,param_2), -1 < iVar2)) {
    uVar3 = FUN_004ae658(param_1,0x16,param_2);
    cVar1 = FUN_004fbab4(uVar3);
    if (cVar1 == '\x01') {
      iVar2 = FUN_00482b7a(param_1 + 0x60c);
      if (iVar2 < 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
