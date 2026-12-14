// 功能：实现 x_InsertNew：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::x_InsertNew、std::__cxx11::string::append、operator_delete、x_GetTagName_abi_cxx11_、std::__cxx11::string::assign，使用字符串 "[ECTimerManager]run: end"，并访问全局量 LAB_0018ccf4，根据条件分支处理。
// 名称：x_InsertNew
// 地址：0x18cb50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_InsertNew(int, int&, ECSDK_MARKUP::NodePos&) */

uint __thiscall
ECSDK_MARKUP::CMarkup::x_InsertNew(CMarkup *this,int param_1,int *param_2,NodePos *param_3)

{
  uint uVar1;
  byte *pbVar2;
  FilePos *this_00;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  uint local_64;
  char *local_58;
  uint local_54;
  char acStack_50 [16];
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  uVar10 = *(uint *)(param_3 + 8);
  uVar1 = *param_2;
  uVar5 = *(uint *)(param_3 + 0xc);
  iVar6 = param_1 >> 0x10;
  if (param_1 == 0) {
    bVar13 = false;
    if (uVar1 != 0) {
      if (uVar10 == 0) {
        piVar7 = *(int **)(this + 0x5c);
        bVar13 = false;
        local_64 = uVar10;
        goto LAB_0018ccf4;
      }
LAB_0018cdbc:
      if ((uVar5 & 0x2000) != 0) {
        local_64 = 0;
        goto LAB_0018cd34;
      }
      *(uint *)(param_3 + 4) = *(int *)(param_3 + 4) + uVar10;
      local_64 = 0;
      if ((uVar5 & 0x1002) == 0) goto LAB_0018cd42;
      goto LAB_0018cbde;
    }
LAB_0018cc68:
    if ((uVar10 != 0) || (*(int *)(this + 0x50) << 0x1a < 0)) goto LAB_0018cdbc;
    iVar3 = (param_1 & 0xffffU) * 0x20;
    iVar9 = *(int *)(**(int **)(this + 0x5c) + iVar6 * 4);
    iVar12 = iVar9 + iVar3;
    iVar3 = *(int *)(iVar9 + iVar3);
    if ((uVar5 & 0x3000) == 0) {
      iVar3 = (iVar3 + *(int *)(iVar12 + 4)) - (uint)(*(ushort *)(iVar12 + 10) >> 6);
      *(int *)(param_3 + 4) = iVar3;
      local_64 = uVar10;
      if ((uVar5 & 0x1002) != 0) goto LAB_0018ccbe;
      goto LAB_0018cd46;
    }
    *(uint *)(param_3 + 4) = iVar3 + (*(uint *)(iVar12 + 8) & 0x3fffff);
    local_64 = uVar10;
    if ((uVar5 & 0x1002) == 0) goto LAB_0018cd42;
LAB_0018ccbe:
    uVar1 = *param_2;
    if (uVar1 == 0) {
      if ((uVar5 & 0x2000) == 0) {
        uVar1 = *(uint *)(*(int *)(**(int **)(this + 0x5c) + iVar6 * 4) + (param_1 & 0xffffU) * 0x20
                         + 0x14);
        if (uVar1 != 0) {
          iVar3 = *(int *)(**(int **)(this + 0x5c) + ((int)uVar1 >> 0x10) * 4) +
                  (uVar1 & 0xffff) * 0x20;
          goto LAB_0018cf78;
        }
      }
    }
    else if ((uVar5 & 0x2000) != 0) {
      iVar3 = *(int *)(**(int **)(this + 0x5c) + ((int)uVar1 >> 0x10) * 4) + (uVar1 & 0xffff) * 0x20
      ;
      if (*(int *)(iVar3 + 0xc) << 0xc < 0) {
        *param_2 = 0;
        uVar5 = *(uint *)(param_3 + 0xc);
      }
      else {
LAB_0018cf78:
        *param_2 = *(int *)(iVar3 + 0x1c);
        uVar5 = *(uint *)(param_3 + 0xc);
      }
    }
  }
  else {
    piVar7 = *(int **)(this + 0x5c);
    iVar9 = (param_1 & 0xffffU) * 0x20;
    iVar3 = *(int *)(*piVar7 + iVar6 * 4);
    iVar12 = iVar3 + iVar9;
    uVar4 = *(uint *)(iVar12 + 4);
    uVar8 = *(uint *)(iVar12 + 8) & 0x3fffff;
    bVar13 = uVar4 - uVar8 == (uint)(*(ushort *)(iVar12 + 10) >> 6);
    if ((uVar1 == 0) || (local_64 = (uint)(uVar4 == uVar8), uVar10 != 0)) {
      if (uVar4 != uVar8) goto LAB_0018cc68;
      iVar3 = uVar4 + *(int *)(iVar3 + iVar9);
      if (*(int *)(iVar12 + 0xc) << 0xb < 0) {
        *(int *)(param_3 + 4) = iVar3;
        local_64 = 1;
      }
      else {
        local_64 = 1;
        *(int *)(param_3 + 4) = iVar3 + -1;
      }
    }
    else {
LAB_0018ccf4:
      iVar9 = *piVar7;
      iVar3 = *(int *)(*(int *)(iVar9 + ((int)uVar1 >> 0x10) * 4) + (uVar1 & 0xffff) * 0x20);
      *(int *)(param_3 + 4) = iVar3;
      if ((uVar5 & 0x2000) == 0) {
        *(int *)(param_3 + 4) =
             iVar3 + *(int *)(*(int *)(iVar9 + (*param_2 >> 0x10) * 4) + (*param_2 & 0xffffU) * 0x20
                             + 4);
LAB_0018cd34:
        uVar1 = local_64;
        if ((uVar5 & 0x1002) != 0) {
          uVar1 = 1;
        }
        if (uVar1 != 0) goto LAB_0018cbde;
      }
      else {
        uVar1 = local_64;
        if ((uVar5 & 0x1002) != 0) {
          uVar1 = 1;
        }
        if (uVar1 != 0) goto LAB_0018ccbe;
      }
LAB_0018cd42:
      iVar3 = *(int *)(param_3 + 4);
LAB_0018cd46:
      iVar9 = *(int *)this;
      uVar1 = (uint)*(byte *)(iVar9 + iVar3);
      if (uVar1 == 0) {
        iVar12 = iVar3;
LAB_0018cd96:
        iVar3 = iVar12;
      }
      else if (uVar1 - 9 < 0x18) {
        if ("[ECTimerManager]run: end"[uVar1 + 0x13] != '\0') {
          pbVar2 = (byte *)(iVar3 + 1 + iVar9);
          do {
            uVar1 = (uint)*pbVar2;
            iVar12 = (int)pbVar2 - iVar9;
            if (uVar1 == 0) goto LAB_0018cd96;
            if (0x17 < uVar1 - 9) goto LAB_0018cff8;
            pbVar2 = pbVar2 + 1;
          } while ("[ECTimerManager]run: end"[uVar1 + 0x13] != '\0');
        }
      }
      else {
        iVar12 = iVar3;
LAB_0018cff8:
        if (uVar1 == 0 || uVar1 == 0x3c) {
          iVar3 = iVar12;
        }
      }
      *(int *)(param_3 + 4) = iVar3;
      local_64 = 0;
    }
LAB_0018cbde:
    if (uVar10 == 0) goto LAB_0018ccbe;
  }
  *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_3 + 0x14);
  if (-1 < (int)(uVar5 << 0x1e)) {
    if (bVar13 || local_64 != 0) {
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    }
    std::__cxx11::string::append((string *)(param_3 + 0x10),"\n");
  }
  if (local_64 == 0) {
    if ((*(uint *)(param_3 + 0xc) & 0x1000) == 0) {
      uVar1 = 0;
      if (bVar13) {
        std::operator+((char *)&local_40,(string *)0x2d096c);
        std::__cxx11::string::operator=((string *)(param_3 + 0x10),(string *)&local_40);
        if (local_40 != local_38) {
          operator_delete(local_40);
        }
        iVar9 = (param_1 & 0xffffU) * 0x20;
        iVar3 = *(int *)(**(int **)(this + 0x5c) + iVar6 * 4);
        iVar3 = (*(uint *)(iVar3 + iVar9 + 8) & 0x3fffff) + *(int *)(iVar3 + iVar9);
        goto LAB_0018cc44;
      }
      iVar9 = *(int *)(this + 0x50);
      iVar3 = *(int *)(param_3 + 4);
    }
    else {
      iVar12 = (param_1 & 0xffffU) * 0x20;
      iVar3 = *(int *)(**(int **)(this + 0x5c) + iVar6 * 4);
      iVar9 = iVar3 + iVar12;
      uVar1 = *(uint *)(iVar9 + 8) & 0x3fffff;
      iVar3 = uVar1 + *(int *)(iVar3 + iVar12);
      uVar1 = (*(int *)(iVar9 + 4) - uVar1) - (uint)(*(ushort *)(iVar9 + 10) >> 6);
LAB_0018cc44:
      iVar9 = *(int *)(this + 0x50);
    }
    if (-1 < iVar9 << 0x1a) goto LAB_0018cc4c;
    iVar11 = *(int *)(param_3 + 0x14);
    iVar9 = *(int *)(param_3 + 4);
    iVar12 = *(int *)(this + 4);
    *(undefined4 *)(this + 0x1c) = 0;
    **(undefined1 **)(this + 0x18) = 0;
  }
  else {
    x_GetTagName_abi_cxx11_((int)&local_58);
    local_3c = 0;
    local_38[0] = 0;
    local_40 = local_38;
    if (*(int *)(param_3 + 0xc) << 0x1e < 0) {
      std::__cxx11::string::assign((string *)&local_40,">");
    }
    else {
      std::__cxx11::string::assign((string *)&local_40,">\n");
    }
    std::__cxx11::string::_M_append
              ((string *)&local_40,*(char **)(param_3 + 0x10),*(uint *)(param_3 + 0x14));
    std::__cxx11::string::append((string *)&local_40,"</");
    std::__cxx11::string::_M_append((string *)&local_40,local_58,local_54);
    std::__cxx11::string::_M_assign((string *)(param_3 + 0x10),(string *)&local_40);
    iVar3 = (param_1 & 0xffffU) * 0x20;
    iVar12 = *(int *)(**(int **)(this + 0x5c) + iVar6 * 4);
    iVar9 = iVar12 + iVar3;
    iVar3 = *(int *)(iVar12 + iVar3) + *(int *)(iVar9 + 4);
    bVar13 = -1 < (int)(*(uint *)(iVar9 + 0xc) << 0xb);
    if (bVar13) {
      iVar3 = iVar3 + -2;
      *(uint *)(iVar9 + 8) =
           *(uint *)(iVar9 + 8) & 0xffc00000 | (*(uint *)(iVar9 + 8) & 0x3fffff) - 1 & 0x3fffff;
    }
    else {
      iVar3 = iVar3 + -1;
      *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) ^ 0x100000;
    }
    uVar1 = (uint)bVar13;
    *(ushort *)(iVar9 + 10) = *(ushort *)(iVar9 + 10) & 0x3f | (ushort)((local_54 + 3 & 0x3ff) << 6)
    ;
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_58 != acStack_50) {
      operator_delete(local_58);
    }
    if (-1 < *(int *)(this + 0x50) << 0x1a) goto LAB_0018cc4c;
    iVar11 = *(int *)(param_3 + 0x14);
    *(undefined4 *)(this + 0x1c) = 0;
    iVar12 = *(int *)(this + 4);
    **(undefined1 **)(this + 0x18) = 0;
    iVar9 = *(int *)(*(int *)(**(int **)(this + 0x5c) + iVar6 * 4) + (param_1 & 0xffffU) * 0x20);
  }
  if (iVar9 != 0) {
    this_00 = *(FilePos **)(this + 0x54);
    iVar12 = (iVar12 + iVar11) - uVar1;
    if (*(int *)(this_00 + 0xc) < iVar12) {
      if (*(CMarkup **)this == this + 8) {
        iVar11 = 0xf;
      }
      else {
        iVar11 = *(int *)(this + 8);
      }
      if (iVar11 < iVar12) {
        if (local_64 != 0) {
          *(undefined4 *)
           (*(int *)(**(int **)(this + 0x5c) + iVar6 * 4) + (param_1 & 0xffffU) * 0x20) = 0;
        }
        iVar3 = iVar3 - iVar9;
        *(int *)(param_3 + 4) = *(int *)(param_3 + 4) - iVar9;
        FilePos::FileFlush(this_00,(string *)this,iVar9,false);
        std::__cxx11::string::_M_assign
                  ((string *)(this + 0x18),(string *)(*(int *)(this + 0x54) + 0x20));
      }
    }
  }
LAB_0018cc4c:
  x_DocChange(this,iVar3,uVar1,(string *)(param_3 + 0x10));
  return uVar1;
}
