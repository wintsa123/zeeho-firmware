// 功能：实现 UI_ctrl：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "crypto/ui/ui_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：UI_ctrl
// 地址：0x156444
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_ctrl(UI *ui,int cmd,long i,void *p,f *f)

{
  uint uVar1;
  uint uVar2;

  if (ui == (UI *)0x0) {
    ERR_put_error(0x28,0x6f,0x43,"crypto/ui/ui_lib.c",0x228);
    uVar1 = 0xffffffff;
  }
  else {
    if (cmd == 1) {
      uVar2 = *(uint *)(ui + 0x10);
      uVar1 = (uVar2 & 0x1ff) >> 8;
      if (i == 0) {
        *(uint *)(ui + 0x10) = uVar2 & 0xfffffeff;
        return uVar1;
      }
      *(uint *)(ui + 0x10) = uVar2 | 0x100;
      return uVar1;
    }
    if (cmd != 2) {
      ERR_put_error(0x28,0x6f,0x6a,"crypto/ui/ui_lib.c",0x23a);
      return -1;
    }
    uVar1 = *(uint *)(ui + 0x10) & 1;
  }
  return uVar1;
}
