// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DSO_load、ERR_get_next_error_library、DSO_bind_func、ERR_put_error、DSO_free，使用字符串 "swift"，并访问全局量 DAT_0001c3ec，根据条件分支处理。
// 名称：FUN_000117e0
// 地址：0x117e0
// 组件：libcswift.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000117e0(void)

{
  DSO_FUNC_TYPE pDVar1;
  DSO_FUNC_TYPE pDVar2;
  DSO_FUNC_TYPE pDVar3;
  DSO_FUNC_TYPE pDVar4;
  char *filename;
  int iVar5;
  int line;
  undefined4 local_2c [2];

  if (DAT_0001c3ec == (DSO *)0x0) {
    filename = DAT_0001c3e4;
    if (DAT_0001c3e4 == (char *)0x0) {
      filename = "swift";
    }
    DAT_0001c3ec = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,0);
    if (DAT_0001c3ec == (DSO *)0x0) {
      if (DAT_0001c3e8 == 0) {
        DAT_0001c3e8 = ERR_get_next_error_library();
      }
      line = 0x195;
      iVar5 = 0x6a;
    }
    else {
      pDVar1 = DSO_bind_func(DAT_0001c3ec,"swAcquireAccContext");
      if ((((pDVar1 != (DSO_FUNC_TYPE)0x0) &&
           (pDVar2 = DSO_bind_func(DAT_0001c3ec,"swAttachKeyParam"), pDVar2 != (DSO_FUNC_TYPE)0x0))
          && (pDVar3 = DSO_bind_func(DAT_0001c3ec,"swSimpleRequest"), pDVar3 != (DSO_FUNC_TYPE)0x0))
         && (pDVar4 = DSO_bind_func(DAT_0001c3ec,"swReleaseAccContext"),
            pDVar4 != (DSO_FUNC_TYPE)0x0)) {
        p_CSwift_ReleaseAccContext = pDVar4;
        p_CSwift_SimpleRequest = pDVar3;
        p_CSwift_AttachKeyParam = pDVar2;
        p_CSwift_AcquireAccContext = pDVar1;
        iVar5 = (*pDVar1)(local_2c);
        if (iVar5 == 0) {
          (*p_CSwift_ReleaseAccContext)(local_2c[0]);
          return 1;
        }
        if (DAT_0001c3e8 == 0) {
          DAT_0001c3e8 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001c3e8,0x68,0x6c,"e_cswift.c",0x1ac);
        goto LAB_0001184c;
      }
      if (DAT_0001c3e8 == 0) {
        DAT_0001c3e8 = ERR_get_next_error_library();
      }
      line = 0x1a0;
      iVar5 = 0x6a;
    }
  }
  else {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    line = 399;
    iVar5 = 100;
  }
  ERR_put_error(DAT_0001c3e8,0x68,iVar5,"e_cswift.c",line);
LAB_0001184c:
  if (DAT_0001c3ec != (DSO *)0x0) {
    DSO_free(DAT_0001c3ec);
    DAT_0001c3ec = (DSO *)0x0;
  }
  p_CSwift_AcquireAccContext = (DSO_FUNC_TYPE)0x0;
  p_CSwift_AttachKeyParam = (DSO_FUNC_TYPE)0x0;
  p_CSwift_SimpleRequest = (DSO_FUNC_TYPE)0x0;
  p_CSwift_ReleaseAccContext = (DSO_FUNC_TYPE)0x0;
  return 0;
}
