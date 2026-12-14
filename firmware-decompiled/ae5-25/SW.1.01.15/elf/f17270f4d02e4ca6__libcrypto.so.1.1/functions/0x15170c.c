// 功能：实现 TS_CONF_set_default_engine：设置、写入或发送数据；调用 strcmp、ENGINE_by_id、ENGINE_ctrl、ENGINE_set_default、ERR_put_error，使用字符串 "builtin"，并访问全局量 LAB_00151748，根据条件分支处理。
// 名称：TS_CONF_set_default_engine
// 地址：0x15170c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_CONF_set_default_engine(char *param_1)

{
  int iVar1;
  ENGINE *e;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,"builtin");
  if (iVar1 == 0) {
    return 1;
  }
  e = ENGINE_by_id(param_1);
  if (e != (ENGINE *)0x0) {
    iVar1 = strcmp(param_1,"chil");
    if (iVar1 == 0) {
      ENGINE_ctrl(e,100,1,(void *)0x0,(f *)0x0);
    }
    iVar1 = ENGINE_set_default(e,0xffff);
    if (iVar1 != 0) {
      uVar2 = 1;
      goto LAB_00151748;
    }
  }
  ERR_put_error(0x2f,0x92,0x7f,"crypto/ts/ts_conf.c",0xb3);
  uVar2 = 0;
  ERR_add_error_data(2,"engine:",param_1);
LAB_00151748:
  ENGINE_free(e);
  return uVar2;
}
