// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003b118、__aeabi_ldivmod、__aeabi_l2d、__aeabi_ul2d、VectorSub，使用字符串 "<1>[%s %s %s %d] INF:"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000274ac
// 地址：0x274ac
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000274ac(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;

  lVar3 = FUN_0003b118();
  uVar2 = *(undefined8 *)(param_1 + 0x108);
  lVar4 = __aeabi_ldivmod(*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c),
                          *(int *)(param_1 + 0x114),*(int *)(param_1 + 0x114) >> 0x1f);
  lVar4 = lVar4 + (ulonglong)(uint)-(int)(lVar4 >> 0x3f);
  iVar1 = (int)((ulonglong)lVar4 >> 0x20);
  __aeabi_l2d((uint)lVar4 >> 1 | iVar1 * -0x80000000,iVar1 >> 1);
  lVar4 = *(longlong *)(param_1 + 0x100);
  lVar3 = lVar3 - *(longlong *)(param_1 + 0x100);
  __aeabi_ul2d((int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
  VectorSub(uVar2,lVar4,8);
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_00037c6c(*(int *)(param_1 + 0x7c));
  }
  FUN_00038a1c(*(undefined4 *)(param_1 + 0x120));
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",param_1 + 0x19,"src/ServerSink.cpp","dumpInfo",0x2f9,
               "%s info: \n         startTime:%llu,currentTime:%llu,playingTime:%llu \n         sampleRate:%d(ava:%f) \n         ch:%d \n         total write:%llu \n         buffer free:%d \n         volume:%d(%f)"
               ,param_1 + 0x19);
  return;
}
