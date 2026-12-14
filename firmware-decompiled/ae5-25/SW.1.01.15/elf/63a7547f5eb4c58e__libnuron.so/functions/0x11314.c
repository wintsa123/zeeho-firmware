// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DSO_load、ERR_get_next_error_library、ERR_put_error、DSO_bind_func，使用字符串 "nuronssl"，并访问全局量 DAT_00019ee0，根据条件分支处理。
// 名称：FUN_00011314
// 地址：0x11314
// 组件：libnuron.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011314(void)

{
  undefined4 uVar1;
  char *filename;

  if (DAT_00019ee0 == (DSO *)0x0) {
    filename = DAT_00019ed8;
    if (DAT_00019ed8 == (char *)0x0) {
      filename = "nuronssl";
    }
    DAT_00019ee0 = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,2);
    if (DAT_00019ee0 == (DSO *)0x0) {
      if (DAT_00019edc == 0) {
        DAT_00019edc = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_00019edc,0x66,0x68,"e_nuron.c",0x8b);
      uVar1 = 0;
    }
    else {
      DAT_00019ee4 = DSO_bind_func(DAT_00019ee0,"nuron_mod_exp");
      if (DAT_00019ee4 == (DSO_FUNC_TYPE)0x0) {
        if (DAT_00019edc == 0) {
          DAT_00019edc = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_00019edc,0x66,0x67,"e_nuron.c",0x91);
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
  }
  else {
    if (DAT_00019edc == 0) {
      DAT_00019edc = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_00019edc,0x66,100,"e_nuron.c",0x84);
    uVar1 = 0;
  }
  return uVar1;
}
