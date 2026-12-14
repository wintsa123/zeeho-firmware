// 功能：实现 ERR_put_error：输出日志或调试信息；调用 ERR_get_state、CRYPTO_free，根据条件分支处理。
// 名称：ERR_put_error
// 地址：0x100390
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  uint uVar3;
  uint uVar4;

  pEVar2 = ERR_get_state();
  if (pEVar2 != (ERR_STATE *)0x0) {
    uVar4 = pEVar2->err_line[0xe] + 1;
    uVar1 = -uVar4;
    uVar4 = uVar4 & 0xf;
    if (-1 < (int)uVar1) {
      uVar4 = -(uVar1 & 0xf);
    }
    pEVar2->err_line[0xe] = uVar4;
    if (uVar4 == pEVar2->err_line[0xf]) {
      uVar1 = -(uVar4 + 1);
      uVar3 = uVar4 + 1 & 0xf;
      if (-1 < (int)uVar1) {
        uVar3 = -(uVar1 & 0xf);
      }
      pEVar2->err_line[0xf] = uVar3;
    }
    pEVar2->err_flags[uVar4 - 2] = 0;
    pEVar2->err_file[uVar4 + 0xe] = (char *)line;
    pEVar2->err_data_flags[uVar4 + 0xe] = (int)file;
    pEVar2->err_flags[uVar4 + 0xe] = (func & 0xfffU) << 0xc | lib << 0x18 | reason & 0xfffU;
    if ((int)pEVar2->err_data[uVar4 + 0xe] << 0x1f < 0) {
      CRYPTO_free((void *)pEVar2->err_buffer[uVar4 + 0xe]);
      uVar4 = pEVar2->err_line[0xe];
      pEVar2->err_buffer[uVar4 + 0xe] = 0;
    }
    pEVar2->err_data[uVar4 + 0xe] = (char *)0x0;
  }
  return;
}
