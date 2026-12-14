// 功能：实现 Free：清理、释放相关资源或注销对象；调用 google::protobuf::internal::ExtensionSet::Extension::Free、operator_delete、operator_delete__、StringTypeHandlerBase::Delete，操作全局量 LAB_0001b7b0、LAB_0001eb5c，按多分支选择处理路径，包含循环遍历。
// 名称：Free
// 地址：0x1ea88
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Extension::Free() */

void __thiscall google::protobuf::internal::ExtensionSet::Extension::Free(Extension *this)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;

  if (this[9] == (Extension)0x0) {
    if (*(int *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)this[8] * 4) == 9) {
      piVar5 = *(int **)this;
      if (piVar5 != (int *)0x0) {
        if ((int *)*piVar5 != piVar5 + 2) {
          operator_delete((int *)*piVar5);
        }
        uVar2 = 0x18;
        goto LAB_0001b7b0;
      }
    }
    else if ((*(int *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)this[8] * 4) == 10) &&
            (*(int **)this != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001eace. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)this + 4))();
      return;
    }
switchD_0001eaa2_default:
    return;
  }
  switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)this[8] * 4)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    piVar5 = *(int **)this;
    if (piVar5 == (int *)0x0) {
      return;
    }
    if ((void *)*piVar5 != (void *)0x0) {
      operator_delete__((void *)*piVar5);
    }
    uVar2 = 0xc;
    goto LAB_0001b7b0;
  case 9:
    piVar5 = *(int **)this;
    if (piVar5 == (int *)0x0) {
      return;
    }
    if (0 < piVar5[2]) {
      iVar3 = 0;
      do {
        iVar6 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        StringTypeHandlerBase::Delete(*(string **)(*piVar5 + iVar6));
      } while (iVar3 < piVar5[2]);
    }
    pvVar4 = (void *)*piVar5;
    if (pvVar4 != (void *)0x0) {
LAB_0001eb5c:
      operator_delete__(pvVar4);
    }
    break;
  case 10:
    piVar5 = *(int **)this;
    if (piVar5 == (int *)0x0) {
      return;
    }
    iVar3 = piVar5[2];
    pvVar4 = (void *)*piVar5;
    if (0 < iVar3) {
      iVar6 = 0;
      do {
        piVar1 = *(int **)((int)pvVar4 + iVar6 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
          pvVar4 = (void *)*piVar5;
          iVar3 = piVar5[2];
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    if (pvVar4 != (void *)0x0) goto LAB_0001eb5c;
    break;
  default:
    goto switchD_0001eaa2_default;
  }
  uVar2 = 0x10;
LAB_0001b7b0:
  operator_delete(piVar5,uVar2);
  return;
}
