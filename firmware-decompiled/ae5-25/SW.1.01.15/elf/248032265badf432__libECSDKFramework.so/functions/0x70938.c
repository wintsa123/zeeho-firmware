// 功能：OurReader::recoverFromError：循环 readToken 跳过错误后的输入直至指定 token 或流结束，并借助 FUN_0007084c 与 _M_destroy_data_aux 把错误队列收缩回原长度，返回失败。
// 名称：recoverFromError
// 地址：0x70938
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::recoverFromError(Json::OurReader::TokenType) */

undefined4 __thiscall Json::OurReader::recoverFromError(OurReader *this,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *pdVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  int local_7c;
  int local_78;
  int local_68;
  int local_64;
  int local_54 [3];
  int local_48;
  int local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;

  pdVar4 = (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *)
           (this + 0x28);
  uVar10 = (*(int *)(this + 0x38) - *(int *)(this + 0x30) >> 3) * -0x33333333 +
           (*(int *)(this + 0x40) - *(int *)(this + 0x44) >> 3) * -0x33333333 +
           ((*(int *)(this + 0x4c) - *(int *)(this + 0x3c) >> 2) + -1) * 0xc;
LAB_000709ac:
  do {
    iVar1 = readToken(this,(Token *)local_54);
    if (iVar1 == 0) {
      piVar11 = *(int **)(this + 0x3c);
      local_78 = *(int *)(this + 0x38);
      local_64 = *(int *)(this + 0x30);
      uVar2 = (local_78 - local_64 >> 3) * -0x33333333 +
              (*(int *)(this + 0x40) - *(int *)(this + 0x44) >> 3) * -0x33333333 +
              ((*(int *)(this + 0x4c) - (int)piVar11 >> 2) + -1) * 0xc;
      if (uVar2 < uVar10) {
        if (uVar10 != uVar2) {
          FUN_0007084c(pdVar4);
          if (local_54[0] == param_2 || local_54[0] == 0) break;
          goto LAB_000709ac;
        }
      }
      else if (uVar10 < uVar2) {
        local_68 = *(int *)(this + 0x34);
        uVar2 = (local_64 - local_68 >> 3) * -0x33333333 + uVar10;
        if ((int)uVar2 < 0) {
          uVar3 = ~(~uVar2 / 0xc);
LAB_00070a7e:
          piVar11 = piVar11 + uVar3;
          local_68 = *piVar11;
          local_64 = local_68 + (uVar2 + uVar3 * -0xc) * 0x28;
          local_78 = local_68 + 0x1e0;
        }
        else {
          if (0xb < (int)uVar2) {
            uVar3 = (int)uVar2 / 0xc;
            goto LAB_00070a7e;
          }
          local_64 = local_64 + uVar10 * 0x28;
        }
        local_30 = *(undefined4 *)(this + 0x48);
        local_44 = local_68;
        local_40 = local_78;
        local_48 = local_64;
        local_3c = piVar11;
        local_38 = *(int *)(this + 0x40);
        local_34 = *(int *)(this + 0x44);
        local_2c = *(int *)(this + 0x4c);
        std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
        _M_destroy_data_aux(pdVar4,&local_48,&local_38);
        piVar9 = (int *)(*(int *)(this + 0x4c) + 4);
        if (piVar11 + 1 < piVar9) {
          piVar12 = (int *)(*(int *)(this + 0x4c) + -0x18);
          bVar14 = (int *)0x1a < piVar9;
          bVar13 = piVar9 == (int *)0x1b;
          if ((int *)0x1b < piVar9) {
            bVar14 = piVar11 + 2 <= piVar12;
            bVar13 = piVar12 == piVar11 + 2;
          }
          piVar6 = piVar11 + 1;
          if ((int *)((int)piVar11 + 5) <= piVar9 && (bVar14 && !bVar13)) {
            piVar8 = piVar11 + 9;
            do {
              piVar6 = piVar8;
              HintPreloadData(piVar6 + 6);
              operator_delete((void *)piVar6[-8]);
              operator_delete((void *)piVar6[-7]);
              operator_delete((void *)piVar6[-6]);
              operator_delete((void *)piVar6[-5]);
              operator_delete((void *)piVar6[-4]);
              operator_delete((void *)piVar6[-3]);
              operator_delete((void *)piVar6[-2]);
              operator_delete((void *)piVar6[-1]);
              piVar8 = piVar6 + 8;
            } while (piVar6 + 1 < piVar12);
          }
          do {
            piVar12 = piVar6 + 1;
            operator_delete((void *)*piVar6);
            piVar6 = piVar12;
          } while (piVar12 < piVar9);
        }
        *(int *)(this + 0x40) = local_64;
        *(int *)(this + 0x44) = local_68;
        *(int *)(this + 0x48) = local_78;
        *(int **)(this + 0x4c) = piVar11;
      }
    }
  } while (local_54[0] != param_2 && local_54[0] != 0);
  piVar11 = *(int **)(this + 0x3c);
  iVar1 = *(int *)(this + 0x38);
  local_7c = *(int *)(this + 0x30);
  uVar2 = (iVar1 - local_7c >> 3) * -0x33333333 +
          (*(int *)(this + 0x40) - *(int *)(this + 0x44) >> 3) * -0x33333333 +
          ((*(int *)(this + 0x4c) - (int)piVar11 >> 2) + -1) * 0xc;
  if (uVar2 < uVar10) {
    if (uVar10 == uVar2) {
      return 0;
    }
    FUN_0007084c(pdVar4);
    return 0;
  }
  if (uVar2 <= uVar10) {
    return 0;
  }
  iVar7 = *(int *)(this + 0x34);
  uVar2 = (local_7c - iVar7 >> 3) * -0x33333333 + uVar10;
  if ((int)uVar2 < 0) {
    uVar10 = ~(~uVar2 / 0xc);
  }
  else {
    if ((int)uVar2 < 0xc) {
      local_7c = uVar10 * 0x28 + local_7c;
      goto LAB_00070bb4;
    }
    uVar10 = (int)uVar2 / 0xc;
  }
  piVar11 = piVar11 + uVar10;
  iVar7 = *piVar11;
  iVar1 = iVar7 + 0x1e0;
  local_7c = iVar7 + (uVar2 + uVar10 * -0xc) * 0x28;
LAB_00070bb4:
  local_30 = *(undefined4 *)(this + 0x48);
  local_48 = local_7c;
  local_44 = iVar7;
  local_40 = iVar1;
  local_3c = piVar11;
  local_38 = *(int *)(this + 0x40);
  local_34 = *(int *)(this + 0x44);
  local_2c = *(int *)(this + 0x4c);
  std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
  _M_destroy_data_aux(pdVar4,&local_48,&local_38);
  piVar9 = (int *)(*(int *)(this + 0x4c) + 4);
  if (piVar11 + 1 < piVar9) {
    piVar12 = (int *)(*(int *)(this + 0x4c) + -0x18);
    bVar14 = (int *)0x1a < piVar9;
    bVar13 = piVar9 == (int *)0x1b;
    if ((int *)0x1b < piVar9) {
      bVar14 = piVar11 + 2 <= piVar12;
      bVar13 = piVar12 == piVar11 + 2;
    }
    piVar6 = piVar11 + 1;
    if ((int *)((int)piVar11 + 5) <= piVar9 && (bVar14 && !bVar13)) {
      piVar8 = piVar11 + 9;
      do {
        HintPreloadData(piVar8 + 6);
        operator_delete((void *)piVar8[-8]);
        operator_delete((void *)piVar8[-7]);
        operator_delete((void *)piVar8[-6]);
        operator_delete((void *)piVar8[-5]);
        operator_delete((void *)piVar8[-4]);
        operator_delete((void *)piVar8[-3]);
        operator_delete((void *)piVar8[-2]);
        operator_delete((void *)piVar8[-1]);
        piVar5 = piVar8 + 1;
        piVar6 = piVar8;
        piVar8 = piVar8 + 8;
      } while (piVar5 < piVar12);
    }
    do {
      piVar12 = piVar6 + 1;
      operator_delete((void *)*piVar6);
      piVar6 = piVar12;
    } while (piVar12 < piVar9);
  }
  *(int *)(this + 0x48) = iVar1;
  *(int **)(this + 0x4c) = piVar11;
  *(int *)(this + 0x40) = local_7c;
  *(int *)(this + 0x44) = iVar7;
  return 0;
}
