// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DSO_load、ERR_get_next_error_library、ERR_put_error、DSO_bind_func、DSO_free，使用字符串 "atasi"，并访问全局量 DAT_0001a44c，根据条件分支处理。
// 名称：FUN_00011454
// 地址：0x11454
// 组件：libatalla.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011454(void)

{
  DSO_FUNC_TYPE pDVar1;
  DSO_FUNC_TYPE pDVar2;
  DSO_FUNC_TYPE pDVar3;
  int iVar4;
  char *filename;
  undefined1 auStack_1010 [4096];

  if (DAT_0001a44c == (DSO *)0x0) {
    filename = DAT_0001a444;
    if (DAT_0001a444 == (char *)0x0) {
      filename = "atasi";
    }
    DAT_0001a44c = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,0);
    if (DAT_0001a44c == (DSO *)0x0) {
      if (DAT_0001a448 == 0) {
        DAT_0001a448 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001a448,0x66,0x69,"e_atalla.c",0x17f);
    }
    else {
      pDVar1 = DSO_bind_func(DAT_0001a44c,"ASI_GetHardwareConfig");
      if (((pDVar1 == (DSO_FUNC_TYPE)0x0) ||
          (pDVar2 = DSO_bind_func(DAT_0001a44c,"ASI_RSAPrivateKeyOpFn"),
          pDVar2 == (DSO_FUNC_TYPE)0x0)) ||
         (pDVar3 = DSO_bind_func(DAT_0001a44c,"ASI_GetPerformanceStatistics"),
         pDVar3 == (DSO_FUNC_TYPE)0x0)) {
        if (DAT_0001a448 == 0) {
          DAT_0001a448 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001a448,0x66,0x69,"e_atalla.c",0x189);
      }
      else {
        DAT_0001a450 = pDVar1;
        DAT_0001a454 = pDVar2;
        DAT_0001a458 = pDVar3;
        iVar4 = (*pDVar1)(0,auStack_1010);
        if (iVar4 == 0) {
          return 1;
        }
        if (DAT_0001a448 == 0) {
          DAT_0001a448 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001a448,0x66,0x6b,"e_atalla.c",0x194);
      }
    }
  }
  else {
    if (DAT_0001a448 == 0) {
      DAT_0001a448 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001a448,0x66,100,"e_atalla.c",0x170);
  }
  if (DAT_0001a44c != (DSO *)0x0) {
    DSO_free(DAT_0001a44c);
  }
  DAT_0001a458 = (DSO_FUNC_TYPE)0x0;
  DAT_0001a454 = (DSO_FUNC_TYPE)0x0;
  DAT_0001a450 = (DSO_FUNC_TYPE)0x0;
  DAT_0001a44c = (DSO *)0x0;
  return 0;
}
