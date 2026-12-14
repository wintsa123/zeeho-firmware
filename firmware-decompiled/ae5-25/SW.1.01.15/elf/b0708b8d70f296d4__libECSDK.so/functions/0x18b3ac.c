// 功能：实现 SavePos：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::SavePos、SavedPosMapArray::GetMap、strlen、std::__cxx11::string::_M_replace、x_Hash，操作全局量 LAB_0018b45e、LAB_0018b474，根据条件分支处理，包含循环遍历。
// 名称：SavePos
// 地址：0x18b3ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::SavePos(ECSDK_MARKUP::MCD_CSTR, int) */

bool __thiscall ECSDK_MARKUP::CMarkup::SavePos(CMarkup *this,char *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  string *psVar10;
  string *psVar11;
  string *psVar12;
  int iVar13;
  string *psVar14;
  SavedPosMap *local_4c;
  undefined1 *local_48;
  undefined4 uStack_44;
  undefined1 local_40 [16];
  int local_30;
  uint local_2c;

  bVar9 = param_2 != (char *)0x0 && (*(uint *)(this + 0x50) & 0x30) == 0;
  if (bVar9) {
    SavedPosMapArray::GetMap(*(SavedPosMapArray **)(this + 0x58),&local_4c,param_3,7);
    local_40[0] = 0;
    local_30 = 0;
    local_2c = 0;
    uStack_44 = 0;
    local_48 = local_40;
    sVar1 = strlen(param_2);
    std::__cxx11::string::_M_replace((string *)&local_48,0,0,param_2,sVar1);
    local_30 = *(int *)(this + 0x38);
    if (local_30 == 0) {
      local_30 = *(int *)(this + 0x34);
      if (local_30 == 0) {
        local_30 = *(int *)(this + 0x30);
      }
      else {
        local_2c = local_2c | 1;
      }
    }
    else {
      local_2c = local_2c | 2;
    }
    local_2c = local_2c | 4;
    iVar2 = x_Hash(param_2,*(int *)(local_4c + 4));
    psVar14 = *(string **)(*(int *)local_4c + iVar2 * 4);
    if (psVar14 == (string *)0x0) {
      puVar4 = operator_new__(0x48);
      iVar6 = 0;
      *(undefined1 *)(puVar4 + 4) = 0;
      psVar11 = (string *)(puVar4 + 2);
      *(undefined1 *)(puVar4 + 0xc) = 0;
      iVar8 = *(int *)local_4c;
      *puVar4 = 0x20;
      puVar4[1] = 2;
      puVar4[2] = puVar4 + 4;
      puVar4[10] = puVar4 + 0xc;
      puVar4[0x11] = 8;
      puVar4[3] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[0xb] = 0;
      puVar4[0x10] = 0;
      *(string **)(iVar8 + iVar2 * 4) = psVar11;
    }
    else {
      iVar6 = *(int *)(psVar14 + 0x1c);
      psVar11 = psVar14;
      if (iVar6 << 0x1d < 0) {
        iVar8 = 0;
        psVar10 = psVar14;
LAB_0018b45e:
        iVar13 = iVar8 * 0x20;
        iVar6 = std::__cxx11::string::compare(psVar10,param_2);
        if (iVar6 == 0) {
          psVar11 = psVar14 + iVar13;
          iVar6 = *(int *)(psVar11 + 0x1c);
        }
        else {
          if (-1 < *(int *)(psVar10 + 0x1c) << 0x1c) goto code_r0x0018b454;
          iVar7 = iVar8 + 6;
          iVar6 = iVar7 * 2;
          if (iVar6 < 0x4000000) {
            uVar3 = iVar7 * 0x40 + 8;
          }
          else {
            uVar3 = 0xffffffff;
          }
          puVar4 = operator_new__(uVar3);
          psVar10 = (string *)(puVar4 + 2);
          iVar5 = iVar6 + -1;
          *puVar4 = 0x20;
          puVar4[1] = iVar6;
          psVar11 = psVar10;
          do {
            iVar5 = iVar5 + -1;
            *(undefined4 *)(psVar11 + 4) = 0;
            psVar11[8] = (string)0x0;
            *(undefined4 *)(psVar11 + 0x18) = 0;
            *(undefined4 *)(psVar11 + 0x1c) = 0;
            *(string **)psVar11 = psVar11 + 8;
            psVar11 = psVar11 + 0x20;
          } while (-1 < iVar5);
          iVar6 = 0;
          psVar11 = psVar10;
          psVar12 = psVar14;
          do {
            std::__cxx11::string::_M_assign(psVar11,psVar12);
            iVar6 = iVar6 + 1;
            *(undefined4 *)(psVar11 + 0x18) = *(undefined4 *)(psVar12 + 0x18);
            *(undefined4 *)(psVar11 + 0x1c) = *(undefined4 *)(psVar12 + 0x1c);
            psVar11 = psVar11 + 0x20;
            psVar12 = psVar12 + 0x20;
          } while (iVar6 <= iVar8);
          *(uint *)(psVar10 + iVar13 + 0x1c) = *(uint *)(psVar10 + iVar13 + 0x1c) ^ 8;
          *(undefined4 *)(psVar10 + iVar7 * 0x40 + -4) = 8;
          psVar11 = psVar14 + *(int *)(psVar14 + -4) * 0x20;
          if (psVar14 != psVar11) {
            psVar12 = psVar11 + -0x18;
            do {
              psVar11 = psVar11 + -0x20;
              if (*(string **)(psVar12 + -8) != psVar12) {
                operator_delete(*(string **)(psVar12 + -8));
              }
              psVar12 = psVar12 + -0x20;
            } while (psVar14 != psVar11);
          }
          operator_delete__(psVar14 + -8);
          psVar11 = psVar10 + (iVar8 + 1) * 0x20;
          iVar6 = *(int *)(psVar11 + 0x1c);
          *(string **)(*(int *)local_4c + iVar2 * 4) = psVar10;
        }
      }
    }
LAB_0018b474:
    if (iVar6 << 0x1c < 0) {
      local_2c = local_2c | 8;
    }
    std::__cxx11::string::_M_assign(psVar11,(string *)&local_48);
    *(int *)(psVar11 + 0x18) = local_30;
    *(uint *)(psVar11 + 0x1c) = local_2c;
    if (local_48 != local_40) {
      operator_delete(local_48);
      return true;
    }
  }
  return bVar9;
code_r0x0018b454:
  psVar11 = psVar10 + 0x20;
  iVar6 = *(int *)(psVar10 + 0x3c);
  iVar8 = iVar8 + 1;
  psVar10 = psVar11;
  if (-1 < iVar6 << 0x1d) goto LAB_0018b474;
  goto LAB_0018b45e;
}
