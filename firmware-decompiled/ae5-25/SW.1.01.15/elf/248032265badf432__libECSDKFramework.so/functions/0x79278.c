// 功能：StyledWriter：写入 CommentBeforeValue。
// 名称：writeCommentBeforeValue
// 地址：0x79278
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeCommentBeforeValue(StyledWriter *this,Value *param_1)

{
  StyledWriter SVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  StyledWriter *pSVar5;
  StyledWriter *pSVar6;
  StyledWriter *pSVar7;
  uint uVar8;
  StyledWriter *pSVar9;
  StyledWriter *pSVar10;
  StyledWriter *local_40;
  int iStack_3c;
  StyledWriter aSStack_38 [20];

  iVar2 = Value::hasComment(param_1,0);
  if (iVar2 != 0) {
    pSVar5 = *(StyledWriter **)(this + 0x10);
    pSVar9 = this + 0x18;
    uVar8 = *(uint *)(this + 0x14);
    pSVar10 = this + 0x10;
    if (pSVar5 == pSVar9) {
      uVar3 = 0xf;
    }
    else {
      uVar3 = *(uint *)(this + 0x18);
    }
    uVar4 = uVar8 + 1;
    if (uVar3 < uVar4) {
      std::__cxx11::string::_M_mutate((uint)pSVar10,uVar8,(char *)0x0,0);
      pSVar5 = *(StyledWriter **)(this + 0x10);
    }
    pSVar5[uVar8] = (StyledWriter)0xa;
    *(uint *)(this + 0x14) = uVar4;
    *(undefined1 *)(*(int *)(this + 0x10) + uVar4) = 0;
    writeIndent(this);
    Value::getComment_abi_cxx11_((Value *)&local_40,param_1,0);
    pSVar5 = local_40;
    if (iStack_3c != 0) {
LAB_000792e8:
      do {
        pSVar6 = *(StyledWriter **)(this + 0x10);
        uVar3 = *(uint *)(this + 0x14);
        pSVar7 = pSVar5 + 1;
        SVar1 = *pSVar5;
        uVar8 = uVar3 + 1;
        if (pSVar9 == pSVar6) {
          uVar4 = 0xf;
        }
        else {
          uVar4 = *(uint *)(this + 0x18);
        }
        if (uVar4 < uVar8) {
          std::__cxx11::string::_M_mutate((uint)pSVar10,uVar3,(char *)0x0,0);
          pSVar6 = *(StyledWriter **)(this + 0x10);
        }
        pSVar6[uVar3] = SVar1;
        *(uint *)(this + 0x14) = uVar8;
        *(undefined1 *)(*(int *)(this + 0x10) + uVar8) = 0;
        if (*pSVar5 == (StyledWriter)0xa) {
          if (pSVar7 == local_40 + iStack_3c) break;
          pSVar5 = pSVar7;
          if (*pSVar7 != (StyledWriter)0x2f) goto LAB_000792e8;
          writeIndent(this);
        }
        pSVar5 = pSVar7;
      } while (pSVar7 != local_40 + iStack_3c);
    }
    pSVar5 = *(StyledWriter **)(this + 0x10);
    uVar3 = *(uint *)(this + 0x14);
    uVar8 = uVar3 + 1;
    if (pSVar9 == pSVar5) {
      uVar4 = 0xf;
    }
    else {
      uVar4 = *(uint *)(this + 0x18);
    }
    if (uVar4 < uVar8) {
      std::__cxx11::string::_M_mutate((uint)pSVar10,uVar3,(char *)0x0,0);
      pSVar5 = *(StyledWriter **)(this + 0x10);
    }
    pSVar5[uVar3] = (StyledWriter)0xa;
    *(uint *)(this + 0x14) = uVar8;
    *(undefined1 *)(*(int *)(this + 0x10) + uVar8) = 0;
    if (local_40 != aSStack_38) {
      operator_delete(local_40);
      return;
    }
  }
  return;
}
