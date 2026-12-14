// 功能：实现 ERR_peek_last_error_line_data：输出日志或调试信息；调用 ERR_get_state，使用字符串 "NA"，根据条件分支处理，返回处理结果。
// 名称：ERR_peek_last_error_line_data
// 地址：0x100a98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong ERR_peek_last_error_line_data(char **file,int *line,char **data,int *flags)

{
  ERR_STATE *pEVar1;
  ulong uVar2;
  int iVar3;
  char *pcVar4;

  pEVar1 = ERR_get_state();
  uVar2 = 0;
  if (pEVar1 != (ERR_STATE *)0x0) {
    iVar3 = pEVar1->err_line[0xe];
    if (pEVar1->err_line[0xf] == iVar3) {
      uVar2 = 0;
    }
    else {
      uVar2 = pEVar1->err_flags[iVar3 + 0xe];
      if (file != (char **)0x0 && line != (int *)0x0) {
        if ((char *)pEVar1->err_data_flags[iVar3 + 0xe] == (char *)0x0) {
          *file = "NA";
          *line = 0;
        }
        else {
          *file = (char *)pEVar1->err_data_flags[iVar3 + 0xe];
          *line = (int)pEVar1->err_file[iVar3 + 0xe];
        }
      }
      if (data != (char **)0x0) {
        if ((char *)pEVar1->err_buffer[iVar3 + 0xe] == (char *)0x0) {
          *data = "";
          pcVar4 = (char *)0x0;
          if (flags == (int *)0x0) {
            return uVar2;
          }
        }
        else {
          *data = (char *)pEVar1->err_buffer[iVar3 + 0xe];
          if (flags == (int *)0x0) {
            return uVar2;
          }
          pcVar4 = pEVar1->err_data[iVar3 + 0xe];
        }
        *flags = (int)pcVar4;
      }
    }
  }
  return uVar2;
}
