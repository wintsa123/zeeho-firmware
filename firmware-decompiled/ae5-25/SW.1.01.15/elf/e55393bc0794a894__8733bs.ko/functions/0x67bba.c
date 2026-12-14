// 功能：实现 rtw_readable_file_sz_chk：处理相关业务逻辑；调用 rtw_is_file_readable_with_size，根据条件分支处理，返回处理结果。
// 名称：rtw_readable_file_sz_chk
// 地址：0x67bba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_readable_file_sz_chk(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_c;

  iVar1 = rtw_is_file_readable_with_size(param_1,&local_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_2 < local_c) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
