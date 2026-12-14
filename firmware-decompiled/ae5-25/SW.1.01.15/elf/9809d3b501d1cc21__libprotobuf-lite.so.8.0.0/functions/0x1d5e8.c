// 功能：实现 GetMessage：输出日志或调试信息；调用 google::protobuf::internal::ExtensionSet::GetMessage，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：GetMessage
// 地址：0x1d5e8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::GetMessage(int, google::protobuf::MessageLite const&)
   const */

MessageLite * __thiscall
google::protobuf::internal::ExtensionSet::GetMessage
          (ExtensionSet *this,int param_1,MessageLite *param_2)

{
  MessageLite *pMVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;

  if (*(ExtensionSet **)(this + 8) != (ExtensionSet *)0x0) {
    pEVar2 = *(ExtensionSet **)(this + 8);
    pEVar4 = this + 4;
    do {
      if (*(int *)(pEVar2 + 0x10) < param_1) {
        pEVar3 = *(ExtensionSet **)(pEVar2 + 0xc);
      }
      else {
        pEVar3 = *(ExtensionSet **)(pEVar2 + 8);
        pEVar4 = pEVar2;
      }
      pEVar2 = pEVar3;
    } while (pEVar3 != (ExtensionSet *)0x0);
    if ((this + 4 != pEVar4) && (*(int *)(pEVar4 + 0x10) <= param_1)) {
      if ((int)((uint)(byte)pEVar4[0x22] << 0x1b) < 0) {
                    /* WARNING: Could not recover jumptable at 0x0001d626. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pMVar1 = (MessageLite *)
                 (**(code **)(**(int **)(pEVar4 + 0x18) + 0xc))(*(int **)(pEVar4 + 0x18),param_2);
        return pMVar1;
      }
      return *(MessageLite **)(pEVar4 + 0x18);
    }
  }
  return param_2;
}
