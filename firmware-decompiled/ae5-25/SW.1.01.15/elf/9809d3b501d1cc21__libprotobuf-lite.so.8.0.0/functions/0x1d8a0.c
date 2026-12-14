// 功能：实现 SwapElements：复制、移动或整理数据；调用 google::protobuf::internal::ExtensionSet::SwapElements、LogMessage::LogMessage、end、bounds、LogMessage::~LogMessage，使用字符串 "google/protobuf/extension_set.cc"，并访问全局量 LAB_0001d908，按多分支选择处理路径。
// 名称：SwapElements
// 地址：0x1d8a0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::SwapElements(int, int, int) */

void __thiscall
google::protobuf::internal::ExtensionSet::SwapElements
          (ExtensionSet *this,int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  LogMessage *pLVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  ExtensionSet *pEVar7;
  ExtensionSet *pEVar8;
  ExtensionSet *pEVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ExtensionSet *pEVar12;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [40];

  pEVar12 = this + 4;
  if (*(ExtensionSet **)(this + 8) != (ExtensionSet *)0x0) {
    pEVar7 = *(ExtensionSet **)(this + 8);
    pEVar9 = pEVar12;
    do {
      if (*(int *)(pEVar7 + 0x10) < param_1) {
        pEVar8 = *(ExtensionSet **)(pEVar7 + 0xc);
      }
      else {
        pEVar8 = *(ExtensionSet **)(pEVar7 + 8);
        pEVar9 = pEVar7;
      }
      pEVar7 = pEVar8;
    } while (pEVar8 != (ExtensionSet *)0x0);
    if ((pEVar12 != pEVar9) && (*(int *)(pEVar9 + 0x10) <= param_1)) goto LAB_0001d908;
  }
  LogMessage::LogMessage(aLStack_44,3,"google/protobuf/extension_set.cc",0x27b);
  pLVar2 = (LogMessage *)
           LogMessage::operator<<(aLStack_44,"CHECK failed: iter != extensions_.end(): ");
  pLVar2 = (LogMessage *)LogMessage::operator<<(pLVar2,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_48,pLVar2);
  LogMessage::~LogMessage(aLStack_44);
  pEVar9 = pEVar12;
LAB_0001d908:
  switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)pEVar9[0x20] * 4)) {
  case 1:
  case 3:
  case 8:
  case 9:
  case 10:
    iVar5 = **(int **)(pEVar9 + 0x18);
    uVar3 = *(undefined4 *)(iVar5 + param_2 * 4);
    *(undefined4 *)(iVar5 + param_2 * 4) = *(undefined4 *)(iVar5 + param_3 * 4);
    *(undefined4 *)(iVar5 + param_3 * 4) = uVar3;
    break;
  case 2:
  case 4:
    puVar11 = (undefined4 *)(**(int **)(pEVar9 + 0x18) + param_3 * 8);
    puVar10 = (undefined4 *)(**(int **)(pEVar9 + 0x18) + param_2 * 8);
    uVar3 = puVar11[1];
    uVar4 = *puVar10;
    uVar6 = puVar10[1];
    *puVar10 = *puVar11;
    puVar10[1] = uVar3;
    *puVar11 = uVar4;
    puVar11[1] = uVar6;
    return;
  case 5:
    puVar11 = (undefined4 *)(**(int **)(pEVar9 + 0x18) + param_3 * 8);
    puVar10 = (undefined4 *)(**(int **)(pEVar9 + 0x18) + param_2 * 8);
    uVar3 = puVar11[1];
    uVar4 = *puVar10;
    uVar6 = puVar10[1];
    *puVar10 = *puVar11;
    puVar10[1] = uVar3;
    *puVar11 = uVar4;
    puVar11[1] = uVar6;
    break;
  case 6:
    puVar11 = (undefined4 *)(**(int **)(pEVar9 + 0x18) + param_3 * 4);
    puVar10 = (undefined4 *)(**(int **)(pEVar9 + 0x18) + param_2 * 4);
    uVar3 = *puVar10;
    *puVar10 = *puVar11;
    *puVar11 = uVar3;
    break;
  case 7:
    iVar5 = **(int **)(pEVar9 + 0x18);
    uVar1 = *(undefined1 *)(iVar5 + param_2);
    *(undefined1 *)(iVar5 + param_2) = *(undefined1 *)(iVar5 + param_3);
    *(undefined1 *)(iVar5 + param_3) = uVar1;
  }
  return;
}
