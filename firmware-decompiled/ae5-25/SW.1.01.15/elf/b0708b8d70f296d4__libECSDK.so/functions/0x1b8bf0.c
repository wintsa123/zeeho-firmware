// 功能：实现 ERR_get_error_line：输出日志或调试信息；调用 ERR_get_state、CRYPTO_free，使用字符串 "NA"，根据条件分支处理，包含循环遍历。
// 名称：ERR_get_error_line
// 地址：0x1b8bf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong ERR_get_error_line(char **file,int *line)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;

  pEVar2 = ERR_get_state();
  if (pEVar2 != (ERR_STATE *)0x0) {
    uVar3 = pEVar2->top;
    uVar4 = pEVar2->bottom;
    while (uVar4 != uVar3) {
      iVar5 = uVar3 * 4;
      if ((pEVar2->err_flags[uVar3] & 2U) == 0) {
        uVar1 = -(uVar4 + 1);
        uVar4 = uVar4 + 1 & 0xf;
        if (-1 < (int)uVar1) {
          uVar4 = -(uVar1 & 0xf);
        }
        iVar5 = uVar4 * 4;
        if ((pEVar2->err_flags[uVar4] & 2U) == 0) {
          uVar6 = pEVar2->err_buffer[uVar4];
          pEVar2->bottom = uVar4;
          pEVar2->err_buffer[uVar4] = 0;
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
          if ((pEVar2->err_data[uVar4] != (char *)0x0) &&
             (pEVar2->err_data_flags[uVar4] << 0x1f < 0)) {
            CRYPTO_free(pEVar2->err_data[uVar4]);
            pEVar2->err_data[uVar4] = (char *)0x0;
          }
          pEVar2->err_data_flags[uVar4] = 0;
          return uVar6;
        }
        pEVar2->bottom = uVar4;
        pEVar2->err_flags[uVar4] = 0;
        pEVar2->err_buffer[uVar4] = 0;
        if ((pEVar2->err_data[uVar4] != (char *)0x0) && (pEVar2->err_data_flags[uVar4] << 0x1f < 0))
        {
          CRYPTO_free(pEVar2->err_data[uVar4]);
          uVar3 = pEVar2->top;
          uVar4 = pEVar2->bottom;
          iVar5 = uVar4 << 2;
          pEVar2->err_data[uVar4] = (char *)0x0;
        }
        *(undefined4 *)((int)pEVar2->err_data_flags + iVar5) = 0;
        *(undefined4 *)((int)pEVar2->err_file + iVar5) = 0;
        *(undefined4 *)((int)pEVar2->err_line + iVar5) = 0xffffffff;
      }
      else {
        pEVar2->err_flags[uVar3] = 0;
        pEVar2->err_buffer[uVar3] = 0;
        if ((pEVar2->err_data[uVar3] != (char *)0x0) && (pEVar2->err_data_flags[uVar3] << 0x1f < 0))
        {
          CRYPTO_free(pEVar2->err_data[uVar3]);
          uVar3 = pEVar2->top;
          uVar4 = pEVar2->bottom;
          iVar5 = uVar3 << 2;
          pEVar2->err_data[uVar3] = (char *)0x0;
        }
        if ((int)uVar3 < 1) {
          uVar3 = 0xf;
        }
        else {
          uVar3 = uVar3 - 1;
        }
        *(undefined4 *)((int)pEVar2->err_data_flags + iVar5) = 0;
        *(undefined4 *)((int)pEVar2->err_file + iVar5) = 0;
        *(undefined4 *)((int)pEVar2->err_line + iVar5) = 0xffffffff;
        pEVar2->top = uVar3;
      }
    }
  }
  return 0;
}
