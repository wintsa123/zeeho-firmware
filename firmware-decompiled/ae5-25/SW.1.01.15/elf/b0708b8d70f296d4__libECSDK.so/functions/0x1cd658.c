// 功能：实现 ENGINE_ctrl_cmd：处理相关业务逻辑；调用 ERR_put_error、ENGINE_ctrl、ERR_clear_error，使用字符串 "eng_ctrl.c"，根据条件分支处理，返回处理结果。
// 名称：ENGINE_ctrl_cmd
// 地址：0x1cd658
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_ctrl_cmd(ENGINE *e,char *cmd_name,long i,void *p,f *f,int cmd_optional)

{
  int iVar1;

  if (e == (ENGINE *)0x0 || cmd_name == (char *)0x0) {
    ERR_put_error(0x26,0xb2,0x43,"eng_ctrl.c",0xfd);
    return 0;
  }
  if ((*(int *)(e + 0x40) != 0) && (iVar1 = ENGINE_ctrl(e,0xd,0,cmd_name,(f *)0x0), 0 < iVar1)) {
    iVar1 = ENGINE_ctrl(e,iVar1,i,p,f);
    return (uint)(0 < iVar1);
  }
  if (cmd_optional == 0) {
    ERR_put_error(0x26,0xb2,0x89,"eng_ctrl.c",0x110);
    return 0;
  }
  ERR_clear_error();
  return 1;
}
