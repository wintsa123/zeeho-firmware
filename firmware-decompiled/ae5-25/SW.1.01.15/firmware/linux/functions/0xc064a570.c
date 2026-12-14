// 功能：查找并获取 logger 模块引用：pf=1(INET) 时依次对 IPv4/IPv6 logger 调用自身获取，任一失败回滚；其他协议族槽为空时先 request_module 加载，再 try_module_get，成功返回 0，失败返回 -ENOENT。
// 名称：nf_logger_find_get
// 地址：0xc064a570
// 组件：Linux
// 反编译器：Ghidra 12.2

int nf_logger_find_get(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 1) {
    iVar1 = nf_logger_find_get(2);
    if (-1 < iVar1) {
      iVar1 = nf_logger_find_get(10,param_2);
      if (iVar1 < 0) {
        nf_logger_put(2,param_2);
      }
      else {
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = param_2 + param_1 * 2;
    if (*(int *)(&DAT_c08019a8 + iVar1 * 4) == 0) {
      __request_module(1,"nf-logger-%u-%u",param_1,param_2);
    }
    if ((*(int *)(&DAT_c08019a8 + iVar1 * 4) == 0) ||
       (iVar1 = try_module_get(*(undefined4 *)(*(int *)(&DAT_c08019a8 + iVar1 * 4) + 0xc)),
       iVar1 == 0)) {
      iVar1 = -2;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
