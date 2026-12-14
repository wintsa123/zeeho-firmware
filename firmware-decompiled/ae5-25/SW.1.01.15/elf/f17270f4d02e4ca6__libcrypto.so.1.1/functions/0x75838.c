// 功能：实现 ASN1_item_print：输出日志或调试信息；调用 FUN_00075198、FUN_00074e6c、FUN_00074d98、BIO_puts、FUN_000762a8，使用字符串 "{ "，并访问全局量 DAT_001db810，按多分支选择处理路径。
// 名称：ASN1_item_print
// 地址：0x75838
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_item_print(BIO *out,ASN1_VALUE *ifld,int indent,ASN1_ITEM *it,ASN1_PCTX *pctx)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  char *param2;
  ASN1_TEMPLATE *pAVar6;
  ASN1_VALUE *local_3c [2];
  BIO *local_34;
  int iStack_30;
  ASN1_PCTX *local_2c;

  if (pctx == (ASN1_PCTX *)0x0) {
    pctx = (ASN1_PCTX *)&DAT_001db810;
  }
  if (*(int *)pctx << 0x17 < 0) {
    param2 = (char *)0x0;
  }
  else {
    param2 = it->sname;
  }
  pcVar5 = (code *)0x0;
  if ((it->funcs != (void *)0x0) &&
     (pcVar5 = *(code **)((int)it->funcs + 0x10), pcVar5 != (code *)0x0)) {
    local_34 = out;
    iStack_30 = indent;
    local_2c = pctx;
  }
  bVar1 = it->itype;
  local_3c[0] = ifld;
  if (bVar1 == 0) {
    if ((it->utype == 1) || (ifld != (ASN1_VALUE *)0x0)) {
      if (it->templates != (ASN1_TEMPLATE *)0x0) {
        iVar2 = FUN_00075198(out,local_3c,indent,it->templates,pctx);
        return (uint)(iVar2 != 0);
      }
switchD_000758bc_caseD_5:
      iVar2 = FUN_00074e6c(out,local_3c,it,indent,0,param2,pctx);
      return (uint)(iVar2 != 0);
    }
  }
  else if (ifld != (ASN1_VALUE *)0x0) {
    switch(bVar1) {
    case 1:
    case 6:
      iVar2 = FUN_00074d98(out,indent,0,param2,pctx);
      if (iVar2 == 0) {
        return 0;
      }
      if (param2 != (char *)0x0) {
        if (*(int *)pctx << 0x1e < 0) {
          iVar2 = BIO_puts(out," {\n");
        }
        else {
          iVar2 = BIO_puts(out,"\n");
        }
        if (iVar2 < 1) {
          return 0;
        }
      }
      if (pcVar5 != (code *)0x0) {
        iVar2 = (*pcVar5)(8,local_3c,it,&local_34);
        if (iVar2 == 0) {
          return 0;
        }
        if (iVar2 == 2) {
          return 1;
        }
      }
      pAVar6 = it->templates;
      if (0 < it->tcount) {
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          iVar3 = FUN_000762a8(local_3c,pAVar6,1);
          pAVar6 = pAVar6 + 1;
          if (iVar3 == 0) {
            return 0;
          }
          uVar4 = FUN_000762a0(local_3c,iVar3);
          iVar3 = FUN_00075198(out,uVar4,indent + 2,iVar3,pctx);
          if (iVar3 == 0) {
            return 0;
          }
        } while (iVar2 < it->tcount);
      }
      if ((*(int *)pctx << 0x1e < 0) && (iVar2 = BIO_printf(out,"%*s}\n",indent,""), iVar2 < 0)) {
        return 0;
      }
      if (pcVar5 == (code *)0x0) {
        return 1;
      }
      iVar2 = (*pcVar5)(9,local_3c,it,&local_34);
      return (uint)(iVar2 != 0);
    case 2:
      iVar2 = FUN_000760a0(local_3c,it);
      if ((iVar2 < 0) || (it->tcount <= iVar2)) {
        iVar2 = BIO_printf(out,"ERROR: selector [%d] invalid\n",iVar2);
        return (uint)(0 < iVar2);
      }
      pAVar6 = it->templates;
      uVar4 = FUN_000762a0(local_3c,pAVar6 + iVar2);
      iVar2 = FUN_00075198(out,uVar4,indent,pAVar6 + iVar2,pctx);
      return (uint)(iVar2 != 0);
    default:
      BIO_printf(out,"Unprocessed type %d\n",(uint)bVar1);
      return 0;
    case 4:
      iVar2 = FUN_00074d98(out,indent,0,param2,pctx);
      if (iVar2 == 0) {
        return 0;
      }
      if ((it->funcs == (void *)0x0) ||
         (pcVar5 = *(code **)((int)it->funcs + 0x18), pcVar5 == (code *)0x0)) {
        if (param2 == (char *)0x0) {
          return 1;
        }
        iVar2 = BIO_printf(out,":EXTERNAL TYPE %s\n",param2);
        return (uint)(0 < iVar2);
      }
      iVar2 = (*pcVar5)(out,local_3c,indent,&DAT_00197ee4,pctx);
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar2 == 2) {
        iVar2 = BIO_puts(out,"\n");
        return (uint)(0 < iVar2);
      }
      return 1;
    case 5:
      goto switchD_000758bc_caseD_5;
    }
  }
  if (-1 < *(int *)pctx << 0x1f) {
    return 1;
  }
  iVar2 = FUN_00074d98(out,indent,0,param2,pctx);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = BIO_puts(out,"<ABSENT>\n");
  return (uint)(0 < iVar2);
}
