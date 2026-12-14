// 功能：实现 DSO_global_lookup：查询、读取或获取所需数据；调用 DSO_METHOD_openssl、ERR_put_error，使用字符串 "dso_lib.c"，并访问全局量 DAT_00372d50，根据条件分支处理。
// 名称：DSO_global_lookup
// 地址：0x20c6a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * DSO_global_lookup(char *name)

{
  void *pvVar1;
  DSO_METHOD *pDVar2;

  pDVar2 = DAT_00372d50;
  if (DAT_00372d50 == (DSO_METHOD *)0x0) {
    pDVar2 = DSO_METHOD_openssl();
  }
  if (pDVar2->globallookup == (_func_3882 *)0x0) {
    ERR_put_error(0x25,0x8b,0x6c,"dso_lib.c",0x1bc);
    return (void *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0020c6c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (*pDVar2->globallookup)(name);
  return pvVar1;
}
