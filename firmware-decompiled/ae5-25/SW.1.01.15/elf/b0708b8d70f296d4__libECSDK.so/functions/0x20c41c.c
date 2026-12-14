// 功能：实现 DSO_load：查询、读取或获取所需数据；调用 DSO_new_method、ERR_put_error、DSO_ctrl、DSO_set_filename、DSO_free，使用字符串 "dso_lib.c"，并访问全局量 LAB_0020c444，根据条件分支处理。
// 名称：DSO_load
// 地址：0x20c41c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
  int iVar1;
  long lVar2;
  _func_3874 *p_Var3;
  bool bVar4;

  bVar4 = false;
  if (dso == (DSO *)0x0) {
    dso = DSO_new_method(meth);
    if (dso == (DSO *)0x0) {
      ERR_put_error(0x25,0x70,0x41,"dso_lib.c",0xc6);
      return (DSO *)0x0;
    }
    lVar2 = DSO_ctrl(dso,2,flags,(void *)0x0);
    if (lVar2 < 0) {
      ERR_put_error(0x25,0x70,100,"dso_lib.c",0xcc);
      goto LAB_0020c444;
    }
    bVar4 = true;
  }
  if (dso->filename == (char *)0x0) {
    if (filename == (char *)0x0) {
LAB_0020c474:
      ERR_put_error(0x25,0x70,0x6f,"dso_lib.c",0xe1);
    }
    else {
      iVar1 = DSO_set_filename(dso,filename);
      if (iVar1 == 0) {
        ERR_put_error(0x25,0x70,0x70,"dso_lib.c",0xdc);
      }
      else {
        if (dso->filename == (char *)0x0) goto LAB_0020c474;
        p_Var3 = dso->meth->dso_load;
        if (p_Var3 == (_func_3874 *)0x0) {
          ERR_put_error(0x25,0x70,0x6c,"dso_lib.c",0xe5);
        }
        else {
          iVar1 = (*p_Var3)(dso);
          if (iVar1 != 0) {
            return dso;
          }
          ERR_put_error(0x25,0x70,0x67,"dso_lib.c",0xe9);
        }
      }
    }
  }
  else {
    ERR_put_error(0x25,0x70,0x6e,"dso_lib.c",0xd3);
  }
  if (!bVar4) {
    return (DSO *)0x0;
  }
LAB_0020c444:
  DSO_free(dso);
  return (DSO *)0x0;
}
