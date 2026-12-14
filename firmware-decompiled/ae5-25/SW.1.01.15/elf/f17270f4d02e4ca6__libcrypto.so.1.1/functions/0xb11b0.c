// 功能：实现 DSO_load：查询、读取或获取所需数据；调用 FUN_000b0f00、ERR_put_error、DSO_ctrl、DSO_set_filename、DSO_free，使用字符串 "crypto/dso/dso_lib.c"，并访问全局量 LAB_000b1202，根据条件分支处理。
// 名称：DSO_load
// 地址：0xb11b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
  int iVar1;
  long lVar2;
  _func_3874 *p_Var3;
  bool bVar4;

  bVar4 = false;
  if (dso == (DSO *)0x0) {
    dso = (DSO *)FUN_000b0f00();
    if (dso == (DSO *)0x0) {
      ERR_put_error(0x25,0x70,0x41,"crypto/dso/dso_lib.c",0x7f);
      return (DSO *)0x0;
    }
    lVar2 = DSO_ctrl(dso,2,flags,(void *)0x0);
    if (lVar2 < 0) {
      ERR_put_error(0x25,0x70,100,"crypto/dso/dso_lib.c",0x85);
      goto LAB_000b1202;
    }
    bVar4 = true;
  }
  if (dso->merger == (DSO_MERGER_FUNC)0x0) {
    if (filename == (char *)0x0) {
LAB_000b11ea:
      ERR_put_error(0x25,0x70,0x6f,"crypto/dso/dso_lib.c",0x9a);
    }
    else {
      iVar1 = DSO_set_filename(dso,filename);
      if (iVar1 == 0) {
        ERR_put_error(0x25,0x70,0x70,"crypto/dso/dso_lib.c",0x95);
      }
      else {
        if (dso->merger == (DSO_MERGER_FUNC)0x0) goto LAB_000b11ea;
        p_Var3 = dso->meth->dso_load;
        if (p_Var3 == (_func_3874 *)0x0) {
          ERR_put_error(0x25,0x70,0x6c,"crypto/dso/dso_lib.c",0x9e);
        }
        else {
          iVar1 = (*p_Var3)(dso);
          if (iVar1 != 0) {
            return dso;
          }
          ERR_put_error(0x25,0x70,0x67,"crypto/dso/dso_lib.c",0xa2);
        }
      }
    }
  }
  else {
    ERR_put_error(0x25,0x70,0x6e,"crypto/dso/dso_lib.c",0x8c);
  }
  if (!bVar4) {
    return (DSO *)0x0;
  }
LAB_000b1202:
  DSO_free(dso);
  return (DSO *)0x0;
}
