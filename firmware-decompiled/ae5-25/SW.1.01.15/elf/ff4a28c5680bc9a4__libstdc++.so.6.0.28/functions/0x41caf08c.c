// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、istream::sentry::sentry、locale::locale、use_facet<std::ctype<char>>、locale::~locale，操作全局量 LAB_41caf1a4、LAB_41caf0f6，根据条件分支处理，包含循环遍历。
// 名称：operator>>
// 地址：0x41caf08c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, char*) */

istream * std::operator>>(istream *param_1,char *param_2)

{
  byte bVar1;
  ctype *pcVar2;
  uint uVar3;
  byte *pbVar4;
  void *__src;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  size_t __n;
  sentry local_30 [4];
  locale alStack_2c [8];

  istream::sentry::sentry(local_30,param_1,false);
  if (local_30[0] == (sentry)0x0) {
    iVar11 = *(int *)param_1;
    uVar3 = 4;
    goto LAB_41caf1a4;
  }
  iVar11 = *(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8);
  if (iVar11 < 1) {
    iVar11 = 0x7fffffff;
  }
  locale::locale(alStack_2c,(locale *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x6c));
  pcVar2 = use_facet<std::ctype<char>>(alStack_2c);
  locale::~locale(alStack_2c);
  piVar8 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78);
  if ((byte *)piVar8[2] < (byte *)piVar8[3]) {
    uVar3 = (uint)*(byte *)piVar8[2];
    if (iVar11 != 1) {
LAB_41caf0f6:
      iVar10 = 0;
      do {
        while( true ) {
          if ((int)((uint)*(ushort *)(*(int *)(pcVar2 + 0x18) + (uVar3 & 0xff) * 2) << 0x12) < 0) {
            *param_2 = '\0';
            iVar11 = *(int *)param_1;
            *(undefined4 *)(param_1 + *(int *)(iVar11 + -0xc) + 8) = 0;
            if (iVar10 != 0) {
              return param_1;
            }
            uVar3 = 4;
            goto LAB_41caf1a4;
          }
          __src = (void *)piVar8[2];
          iVar5 = (iVar11 - iVar10) + -1;
          iVar6 = piVar8[3] - (int)__src;
          if (iVar6 <= iVar5) {
            iVar5 = iVar6;
          }
          if (iVar5 < 2) break;
          pbVar4 = (byte *)((int)__src + 1);
          if ((byte *)((int)__src + 1) < (byte *)(iVar5 + (int)__src)) {
            do {
              pbVar7 = pbVar4 + 1;
              if ((*(ushort *)(*(int *)(pcVar2 + 0x18) + (uint)*pbVar4 * 2) & 0x2000) != 0) break;
              pbVar4 = pbVar7;
            } while (pbVar7 < (byte *)(iVar5 + (int)__src));
            __n = (int)pbVar4 - (int)__src;
            if (__n != 0) goto LAB_41caf1da;
            piVar8[2] = (int)pbVar4;
            pcVar9 = param_2;
            if ((byte *)piVar8[3] <= pbVar4) goto LAB_41caf1f4;
          }
          else {
            __n = 1;
LAB_41caf1da:
            memcpy(param_2,__src,__n);
            iVar10 = iVar10 + __n;
            pbVar4 = (byte *)(piVar8[2] + __n);
            param_2 = param_2 + __n;
            piVar8[2] = (int)pbVar4;
            pcVar9 = param_2;
            if ((byte *)piVar8[3] <= pbVar4) goto LAB_41caf1f4;
          }
          bVar1 = *pbVar4;
          pcVar9 = param_2;
LAB_41caf15a:
          uVar3 = (uint)bVar1;
          param_2 = pcVar9;
          if (iVar11 + -1 <= iVar10) {
LAB_41caf15e:
            *pcVar9 = '\0';
            *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8) = 0;
            return param_1;
          }
        }
        pcVar9 = param_2 + 1;
        *param_2 = (char)uVar3;
        iVar10 = iVar10 + 1;
        pbVar4 = (byte *)piVar8[3];
        if ((byte *)piVar8[2] < pbVar4) {
          pbVar7 = (byte *)piVar8[2] + 1;
          piVar8[2] = (int)pbVar7;
        }
        else {
          iVar5 = (**(code **)(*piVar8 + 0x28))(piVar8);
          if (iVar5 == -1) break;
          pbVar7 = (byte *)piVar8[2];
          pbVar4 = (byte *)piVar8[3];
        }
        if (pbVar7 < pbVar4) {
          bVar1 = *pbVar7;
          goto LAB_41caf15a;
        }
LAB_41caf1f4:
        uVar3 = (**(code **)(*piVar8 + 0x24))(piVar8);
        if (iVar11 + -1 <= iVar10) {
          if (uVar3 != 0xffffffff) goto LAB_41caf15e;
          *pcVar9 = '\0';
          iVar11 = *(int *)param_1;
          uVar3 = 2;
          *(undefined4 *)(param_1 + *(int *)(iVar11 + -0xc) + 8) = 0;
          goto LAB_41caf1a4;
        }
        param_2 = pcVar9;
      } while (uVar3 != 0xffffffff);
      *pcVar9 = '\0';
      iVar11 = *(int *)param_1;
      if (iVar10 == 0) {
        uVar3 = 6;
      }
      else {
        uVar3 = 2;
      }
      *(undefined4 *)(param_1 + *(int *)(iVar11 + -0xc) + 8) = 0;
      goto LAB_41caf1a4;
    }
  }
  else {
    uVar3 = (**(code **)(*piVar8 + 0x24))(piVar8);
    if (iVar11 != 1) {
      if (uVar3 == 0xffffffff) {
        *param_2 = '\0';
        iVar11 = *(int *)param_1;
        uVar3 = 6;
        *(undefined4 *)(param_1 + *(int *)(iVar11 + -0xc) + 8) = 0;
        goto LAB_41caf1a4;
      }
      goto LAB_41caf0f6;
    }
    if (uVar3 == 0xffffffff) {
      *param_2 = '\0';
      uVar3 = 6;
      iVar11 = *(int *)param_1;
      *(undefined4 *)(param_1 + *(int *)(iVar11 + -0xc) + 8) = 0;
      goto LAB_41caf1a4;
    }
  }
  *param_2 = '\0';
  iVar11 = *(int *)param_1;
  uVar3 = 4;
  *(undefined4 *)(param_1 + *(int *)(iVar11 + -0xc) + 8) = 0;
LAB_41caf1a4:
  ios::clear((ios *)(param_1 + *(int *)(iVar11 + -0xc)),
             *(uint *)((ios *)(param_1 + *(int *)(iVar11 + -0xc)) + 0x14) | uVar3);
  return param_1;
}
