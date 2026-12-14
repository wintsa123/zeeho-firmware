// 功能：实现 rfc_frame_crc：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rfc_frame_crc
// 地址：0x27d6d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0027d728) */

void rfc_frame_crc(int param_1,int param_2)

{
  int iVar1;

  if (param_2 != 0) {
    iVar1 = param_1 + -1;
    do {
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_1 + (param_2 - 1U & 0xffff));
  }
  return;
}
