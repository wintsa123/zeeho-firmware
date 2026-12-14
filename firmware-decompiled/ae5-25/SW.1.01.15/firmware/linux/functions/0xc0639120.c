// 功能：校验 sock_diag 请求携带的 cookie：全 0xff 通配时放行，否则调用 sock_gen_cookie 生成/读取 socket cookie 并比较，不符返回 -ENOENT。
// 名称：sock_diag_check_cookie
// 地址：0xc0639120
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_diag_check_cookie(undefined4 param_1,int *param_2)

{
  undefined8 uVar1;

  if (((*param_2 == -1) && (param_2[1] == -1)) ||
     ((uVar1 = sock_gen_cookie(), *param_2 == (int)uVar1 &&
      (param_2[1] == (int)((ulonglong)uVar1 >> 0x20))))) {
    return 0;
  }
  return 0xffffff8c;
}
