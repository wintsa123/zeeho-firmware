// 功能：实现 ERR_get_error_line_data：输出日志或调试信息；调用 ERR_get_state、CRYPTO_free，使用字符串 "NA"，根据条件分支处理，返回处理结果。
// 名称：ERR_get_error_line_data
// 地址：0x1007f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong ERR_get_error_line_data(char **file,int *line,char **data,int *flags)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  char *pcVar3;
  ulong uVar4;
  uint uVar5;

  pEVar2 = ERR_get_state();
  if ((pEVar2 == (ERR_STATE *)0x0) || (pEVar2->err_line[0xf] == pEVar2->err_line[0xe])) {
    return 0;
  }
  uVar5 = pEVar2->err_line[0xf] + 1;
  uVar1 = -uVar5;
  uVar5 = uVar5 & 0xf;
  if (-1 < (int)uVar1) {
    uVar5 = -(uVar1 & 0xf);
  }
  uVar4 = pEVar2->err_flags[uVar5 + 0xe];
  pEVar2->err_line[0xf] = uVar5;
  pEVar2->err_flags[uVar5 + 0xe] = 0;
  if (file != (char **)0x0 && line != (int *)0x0) {
    if ((char *)pEVar2->err_data_flags[uVar5 + 0xe] == (char *)0x0) {
      *file = "NA";
      *line = 0;
    }
    else {
      *file = (char *)pEVar2->err_data_flags[uVar5 + 0xe];
      *line = (int)pEVar2->err_file[uVar5 + 0xe];
    }
  }
  if (data == (char **)0x0) {
    if ((int)pEVar2->err_data[uVar5 + 0xe] << 0x1f < 0) {
      CRYPTO_free((void *)pEVar2->err_buffer[uVar5 + 0xe]);
      pEVar2->err_buffer[uVar5 + 0xe] = 0;
    }
    pEVar2->err_data[uVar5 + 0xe] = (char *)0x0;
    return uVar4;
  }
  if ((char *)pEVar2->err_buffer[uVar5 + 0xe] == (char *)0x0) {
    *data = "";
    pcVar3 = (char *)0x0;
    if (flags == (int *)0x0) {
      return uVar4;
    }
  }
  else {
    *data = (char *)pEVar2->err_buffer[uVar5 + 0xe];
    if (flags == (int *)0x0) {
      return uVar4;
    }
    pcVar3 = pEVar2->err_data[uVar5 + 0xe];
  }
  *flags = (int)pcVar3;
  return uVar4;
}
