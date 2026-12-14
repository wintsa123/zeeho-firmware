// 功能：实现 CONF_modules_load_file：查询、读取或获取所需数据；调用 NCONF_new、CONF_get1_default_config_file、NCONF_load、ERR_peek_last_error、ERR_clear_error，操作全局量 LAB_001f2000，根据条件分支处理，返回处理结果。
// 名称：CONF_modules_load_file
// 地址：0x1f1fac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CONF_modules_load_file(char *filename,char *appname,ulong flags)

{
  CONF *conf;
  int iVar1;
  char *file;
  ulong uVar2;

  conf = NCONF_new((CONF_METHOD *)0x0);
  if (conf == (CONF *)0x0) {
    iVar1 = 0;
    file = (char *)0x0;
  }
  else {
    file = filename;
    if ((filename == (char *)0x0) && (file = CONF_get1_default_config_file(), file == (char *)0x0))
    {
      iVar1 = 0;
      goto LAB_001f2000;
    }
    iVar1 = NCONF_load(conf,file,(long *)0x0);
    if (iVar1 < 1) {
      iVar1 = 0;
      if ((flags & 0x10) != 0) {
        uVar2 = ERR_peek_last_error();
        if ((uVar2 & 0xfff) == 0x72) {
          ERR_clear_error();
          iVar1 = 1;
        }
        else {
          iVar1 = 0;
        }
      }
    }
    else {
      iVar1 = CONF_modules_load(conf,appname,flags);
    }
  }
  if (filename != (char *)0x0) {
    NCONF_free(conf);
    return iVar1;
  }
LAB_001f2000:
  CRYPTO_free(file);
  NCONF_free(conf);
  return iVar1;
}
