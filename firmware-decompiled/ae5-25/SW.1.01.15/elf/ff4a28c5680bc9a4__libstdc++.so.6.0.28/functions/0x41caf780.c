// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、istream::sentry::sentry、locale::locale、use_facet<std::ctype<char>>、locale::~locale，使用字符串 "basic_string::append"，并访问全局量 LAB_41caf7a0，根据条件分支处理。
// 名称：operator>>
// 地址：0x41caf780
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::__cxx11::string&) */

istream * std::operator>>(istream *param_1,string *param_2)

{
  ctype *pcVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  string *psVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  char *pcVar13;
  sentry local_30 [4];
  locale alStack_2c [8];

  istream::sentry::sentry(local_30,param_1,false);
  if (local_30[0] == (sentry)0x0) {
    iVar5 = *(int *)param_1;
    uVar2 = 4;
  }
  else {
    *(undefined4 *)(param_2 + 4) = 0;
    **(undefined1 **)param_2 = 0;
    uVar2 = *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8);
    if ((int)uVar2 < 1) {
      uVar2 = 0x3fffffff;
    }
    locale::locale(alStack_2c,(locale *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x6c));
    pcVar1 = use_facet<std::ctype<char>>(alStack_2c);
    locale::~locale(alStack_2c);
    piVar8 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78);
    if ((byte *)piVar8[2] < (byte *)piVar8[3]) {
      uVar10 = (uint)*(byte *)piVar8[2];
    }
    else {
      uVar10 = (**(code **)(*piVar8 + 0x24))(piVar8);
    }
    uVar9 = 0;
    do {
      if (uVar10 == 0xffffffff) {
        iVar5 = *(int *)param_1;
        if (uVar9 == 0) {
          uVar2 = 6;
        }
        else {
          uVar2 = 2;
        }
        *(undefined4 *)(param_1 + *(int *)(iVar5 + -0xc) + 8) = 0;
        goto LAB_41caf7a0;
      }
      if ((int)((uint)*(ushort *)(*(int *)(pcVar1 + 0x18) + (uVar10 & 0xff) * 2) << 0x12) < 0) {
        iVar5 = *(int *)param_1;
        *(undefined4 *)(param_1 + *(int *)(iVar5 + -0xc) + 8) = 0;
        uVar2 = 4;
        if (uVar9 != 0) {
          return param_1;
        }
        goto LAB_41caf7a0;
      }
      pcVar13 = (char *)piVar8[2];
      iVar5 = piVar8[3] - (int)pcVar13;
      if ((int)(uVar2 - uVar9) <= piVar8[3] - (int)pcVar13) {
        iVar5 = uVar2 - uVar9;
      }
      if (iVar5 < 2) {
        psVar7 = *(string **)param_2;
        uVar12 = *(uint *)(param_2 + 4);
        uVar6 = uVar12 + 1;
        if (psVar7 == param_2 + 8) {
          uVar3 = 0xf;
        }
        else {
          uVar3 = *(uint *)(param_2 + 8);
        }
        if (uVar3 < uVar6) {
          __cxx11::string::_M_mutate(param_2,uVar12,0,(char *)0x0,1);
          psVar7 = *(string **)param_2;
        }
        psVar7[uVar12] = SUB41(uVar10,0);
        uVar9 = uVar9 + 1;
        *(uint *)(param_2 + 4) = uVar6;
        *(undefined1 *)(*(int *)param_2 + uVar6) = 0;
        pbVar4 = (byte *)piVar8[3];
        if ((byte *)piVar8[2] < pbVar4) {
          pbVar11 = (byte *)piVar8[2] + 1;
          piVar8[2] = (int)pbVar11;
        }
        else {
          iVar5 = (**(code **)(*piVar8 + 0x28))(piVar8);
          if (iVar5 == -1) goto LAB_41caf91c;
          pbVar11 = (byte *)piVar8[2];
          pbVar4 = (byte *)piVar8[3];
        }
        if (pbVar4 <= pbVar11) goto LAB_41caf904;
        uVar10 = (uint)*pbVar11;
      }
      else {
        pbVar4 = (byte *)(pcVar13 + 1);
        if (pcVar13 + 1 < pcVar13 + iVar5) {
          do {
            pbVar11 = pbVar4 + 1;
            if ((int)((uint)*(ushort *)(*(int *)(pcVar1 + 0x18) + (uint)*pbVar4 * 2) << 0x12) < 0) {
              uVar10 = (int)pbVar4 - (int)pcVar13;
              goto LAB_41caf862;
            }
            pbVar4 = pbVar11;
          } while (pbVar11 < pcVar13 + iVar5);
          uVar10 = (int)pbVar11 - (int)pcVar13;
        }
        else {
          uVar10 = 1;
        }
LAB_41caf862:
        if (0x3fffffffU - *(int *)(param_2 + 4) < uVar10) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
        __cxx11::string::_M_append(param_2,pcVar13,uVar10);
        iVar5 = piVar8[2];
        uVar9 = uVar9 + uVar10;
        uVar6 = iVar5 + uVar10;
        piVar8[2] = uVar6;
        if (uVar6 < (uint)piVar8[3]) {
          uVar10 = (uint)*(byte *)(iVar5 + uVar10);
        }
        else {
LAB_41caf904:
          uVar10 = (**(code **)(*piVar8 + 0x24))(piVar8);
        }
      }
    } while (uVar9 < uVar2);
    if (uVar10 != 0xffffffff) {
      *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8) = 0;
      return param_1;
    }
LAB_41caf91c:
    iVar5 = *(int *)param_1;
    uVar2 = 2;
    *(undefined4 *)(param_1 + *(int *)(iVar5 + -0xc) + 8) = 0;
  }
LAB_41caf7a0:
  ios::clear((ios *)(param_1 + *(int *)(iVar5 + -0xc)),
             *(uint *)((ios *)(param_1 + *(int *)(iVar5 + -0xc)) + 0x14) | uVar2);
  return param_1;
}
