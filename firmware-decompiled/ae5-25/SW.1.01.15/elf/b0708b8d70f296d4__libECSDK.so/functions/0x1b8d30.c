// 功能：实现 ERR_peek_last_error_line_data：输出日志或调试信息；调用 ERR_get_state、CRYPTO_free，使用字符串 "NA"，根据条件分支处理，包含循环遍历。
// 名称：ERR_peek_last_error_line_data
// 地址：0x1b8d30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong ERR_peek_last_error_line_data(char **file,int *line,char **data,int *flags)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  pEVar2 = ERR_get_state();
  if (pEVar2 != (ERR_STATE *)0x0) {
    uVar4 = pEVar2->top;
    uVar5 = pEVar2->bottom;
    while (uVar5 != uVar4) {
      iVar6 = uVar4 * 4;
      if ((pEVar2->err_flags[uVar4] & 2U) == 0) {
        uVar1 = -(uVar5 + 1);
        uVar5 = uVar5 + 1 & 0xf;
        if (-1 < (int)uVar1) {
          uVar5 = -(uVar1 & 0xf);
        }
        iVar6 = uVar5 * 4;
        if (-1 < pEVar2->err_flags[uVar5] << 0x1e) {
          uVar3 = pEVar2->err_buffer[uVar4];
          if (file != (char **)0x0 && line != (int *)0x0) {
            if (pEVar2->err_file[uVar4] == (char *)0x0) {
              *file = "NA";
              *line = 0;
            }
            else {
              *file = pEVar2->err_file[uVar4];
              *line = pEVar2->err_line[uVar4];
            }
          }
          if (data != (char **)0x0) {
            if (pEVar2->err_data[uVar4] == (char *)0x0) {
              *data = "";
              iVar6 = 0;
              if (flags == (int *)0x0) {
                return uVar3;
              }
            }
            else {
              *data = pEVar2->err_data[uVar4];
              if (flags == (int *)0x0) {
                return uVar3;
              }
              iVar6 = pEVar2->err_data_flags[uVar4];
            }
            *flags = iVar6;
          }
          return uVar3;
        }
        pEVar2->bottom = uVar5;
        pEVar2->err_flags[uVar5] = 0;
        pEVar2->err_buffer[uVar5] = 0;
        if ((pEVar2->err_data[uVar5] != (char *)0x0) && ((pEVar2->err_data_flags[uVar5] & 1U) != 0))
        {
          CRYPTO_free(pEVar2->err_data[uVar5]);
          uVar4 = pEVar2->top;
          uVar5 = pEVar2->bottom;
          iVar6 = uVar5 << 2;
          pEVar2->err_data[uVar5] = (char *)0x0;
        }
        *(undefined4 *)((int)pEVar2->err_data_flags + iVar6) = 0;
        *(undefined4 *)((int)pEVar2->err_file + iVar6) = 0;
        *(undefined4 *)((int)pEVar2->err_line + iVar6) = 0xffffffff;
      }
      else {
        pEVar2->err_flags[uVar4] = 0;
        pEVar2->err_buffer[uVar4] = 0;
        if ((pEVar2->err_data[uVar4] != (char *)0x0) && (pEVar2->err_data_flags[uVar4] << 0x1f < 0))
        {
          CRYPTO_free(pEVar2->err_data[uVar4]);
          uVar4 = pEVar2->top;
          uVar5 = pEVar2->bottom;
          iVar6 = uVar4 << 2;
          pEVar2->err_data[uVar4] = (char *)0x0;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 0xf;
        }
        else {
          uVar4 = uVar4 - 1;
        }
        *(undefined4 *)((int)pEVar2->err_data_flags + iVar6) = 0;
        *(undefined4 *)((int)pEVar2->err_file + iVar6) = 0;
        *(undefined4 *)((int)pEVar2->err_line + iVar6) = 0xffffffff;
        pEVar2->top = uVar4;
      }
    }
  }
  return 0;
}
