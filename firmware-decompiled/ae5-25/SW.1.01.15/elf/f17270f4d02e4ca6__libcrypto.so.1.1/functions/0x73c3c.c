// 功能：实现 ASN1_item_ex_i2d：处理相关业务逻辑；调用 block、FUN_00073944、FUN_00073f60、FUN_000760a0、FUN_000762a0，操作全局量 LAB_00073d32、LAB_00073dfc，按多分支选择处理路径，包含循环遍历。
// 名称：ASN1_item_ex_i2d
// 地址：0x73c3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00073c7e) */

int ASN1_item_ex_i2d(ASN1_VALUE **pval,uchar **out,ASN1_ITEM *it,int tag,int aclass)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  ASN1_TEMPLATE *pAVar7;
  void *pvVar8;
  int local_3c;
  int local_2c [2];

  cVar1 = it->itype;
  pvVar8 = it->funcs;
  if (cVar1 == '\0') {
    if (it->templates == (ASN1_TEMPLATE *)0x0) {
      iVar2 = FUN_00073944();
      return iVar2;
    }
    iVar2 = FUN_00073f60(pval,out,it->templates,tag,aclass);
    return iVar2;
  }
  if (*pval == (ASN1_VALUE *)0x0) {
    return 0;
  }
  if (pvVar8 == (void *)0x0) {
    switch(cVar1) {
    case '\x01':
      pcVar6 = (code *)0x0;
      break;
    case '\x02':
      goto switchD_00073d48_caseD_2;
    default:
      goto LAB_00073d32;
    case '\x04':
      goto switchD_00073c84_caseD_4;
    case '\x05':
      goto switchD_00073c84_caseD_5;
    case '\x06':
      pcVar6 = (code *)0x0;
      goto switchD_00073c84_caseD_6;
    }
switchD_00073c84_caseD_1:
    local_3c = 1;
  }
  else {
    pcVar6 = *(code **)((int)pvVar8 + 0x10);
    switch(cVar1) {
    case '\x01':
      goto switchD_00073c84_caseD_1;
    case '\x02':
      if (pcVar6 != (code *)0x0) {
        iVar2 = (*pcVar6)(6,pval,it,0);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = FUN_000760a0(pval,it);
        if ((iVar2 < 0) || (it->tcount <= iVar2)) {
          (*pcVar6)(7,pval,it,0);
          return 0;
        }
        goto LAB_00073dfc;
      }
switchD_00073d48_caseD_2:
      iVar2 = FUN_000760a0(pval,it);
      if (iVar2 < 0) {
        return 0;
      }
      if (it->tcount <= iVar2) {
        return 0;
      }
LAB_00073dfc:
      pAVar7 = it->templates;
      uVar3 = FUN_000762a0(pval,pAVar7 + iVar2);
      iVar2 = FUN_00073f60(uVar3,out,pAVar7 + iVar2,0xffffffff,aclass);
      return iVar2;
    default:
      goto LAB_00073d32;
    case '\x04':
switchD_00073c84_caseD_4:
      iVar2 = (**(code **)((int)pvVar8 + 0x14))(pval,out,it,tag,aclass);
      return iVar2;
    case '\x05':
switchD_00073c84_caseD_5:
      iVar2 = FUN_00073944(pval,out,it,0xffffffff,aclass);
      return iVar2;
    case '\x06':
switchD_00073c84_caseD_6:
      if ((aclass & 0x800U) == 0) {
        local_3c = 1;
      }
      else {
        local_3c = 2;
      }
    }
  }
  iVar2 = FUN_00076258(local_2c,out,pval,it);
  if (-1 < iVar2) {
    if (iVar2 != 0) {
      return local_2c[0];
    }
    if (tag == -1) {
      tag = 0x10;
      aclass = aclass & 0xffffff3f;
    }
    local_2c[0] = iVar2;
    if ((pcVar6 == (code *)0x0) || (iVar2 = (*pcVar6)(6,pval,it,0), iVar2 != 0)) {
      pAVar7 = it->templates;
      if (0 < it->tcount) {
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          iVar4 = FUN_000762a8(pval,pAVar7,1);
          pAVar7 = pAVar7 + 1;
          if (iVar4 == 0) {
            return 0;
          }
          uVar3 = FUN_000762a0(pval,iVar4);
          iVar4 = FUN_00073f60(uVar3,0,iVar4,0xffffffff,aclass);
          if (iVar4 == -1) {
            return -1;
          }
          iVar5 = 0x7fffffff - local_2c[0];
          local_2c[0] = local_2c[0] + iVar4;
          if (iVar5 < iVar4) {
            return -1;
          }
        } while (iVar2 < it->tcount);
      }
      iVar2 = ASN1_object_size(local_3c,local_2c[0],tag);
      if (iVar2 == -1 || out == (uchar **)0x0) {
        return iVar2;
      }
      ASN1_put_object(out,local_3c,local_2c[0],tag,aclass);
      pAVar7 = it->templates;
      if (0 < it->tcount) {
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          iVar5 = FUN_000762a8(pval,pAVar7,1);
          pAVar7 = pAVar7 + 1;
          if (iVar5 == 0) {
            return 0;
          }
          uVar3 = FUN_000762a0(pval,iVar5);
          FUN_00073f60(uVar3,out,iVar5,0xffffffff,aclass);
        } while (iVar4 < it->tcount);
      }
      if (local_3c == 2) {
        ASN1_put_eoc(out);
      }
      if (pcVar6 == (code *)0x0) {
        return iVar2;
      }
      iVar4 = (*pcVar6)(7,pval,it,0);
      if (iVar4 != 0) {
        return iVar2;
      }
    }
  }
LAB_00073d32:
  return 0;
}
