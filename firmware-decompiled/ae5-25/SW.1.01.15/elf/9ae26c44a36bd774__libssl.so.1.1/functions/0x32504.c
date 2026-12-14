// 功能：实现 SSL_CONF_cmd_argv：处理相关业务逻辑；调用 SSL_CONF_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_CONF_cmd_argv
// 地址：0x32504
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CONF_cmd_argv(uint *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_2 == (int *)0x0) {
    iVar1 = *(int *)*param_3;
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = ((int *)*param_3)[1];
    *param_1 = *param_1 & 0xfffffffd | 1;
    iVar1 = SSL_CONF_cmd(param_1,iVar1,iVar2);
    if (0 < iVar1) {
      *param_3 = *param_3 + iVar1 * 4;
      return iVar1;
    }
  }
  else {
    if (*param_2 < 1) {
      return 0;
    }
    iVar1 = *(int *)*param_3;
    if (iVar1 == 0) {
      return 0;
    }
    if (*param_2 == 1) {
      uVar3 = *param_1;
      iVar2 = 0;
    }
    else {
      iVar2 = ((int *)*param_3)[1];
      uVar3 = *param_1;
    }
    *param_1 = uVar3 & 0xfffffffd | 1;
    iVar1 = SSL_CONF_cmd(param_1,iVar1,iVar2);
    if (0 < iVar1) {
      *param_3 = *param_3 + iVar1 * 4;
      *param_2 = *param_2 - iVar1;
      return iVar1;
    }
  }
  if (iVar1 == -2) {
    return 0;
  }
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  return iVar1;
}
