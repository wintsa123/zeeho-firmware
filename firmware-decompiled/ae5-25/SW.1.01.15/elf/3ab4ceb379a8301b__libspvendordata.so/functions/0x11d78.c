// 功能：实现 vendor_data_check：检查条件或比较数据并返回判断结果；调用 __android_log_print、vendor_data_count_crc，使用字符串 "VENDORDATA"，根据条件分支处理，读写参数对象字段。
// 名称：vendor_data_check
// 地址：0x11d78
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

bool vendor_data_check(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_1 == 0) {
    __android_log_print(5,"VENDORDATA","%s [%s %d] null pointer ","vendordata.c","vendor_data_check"
                        ,0x584);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x7c);
    uVar2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    if (uVar1 != 0xffffffff) {
      if (uVar2 == 0x5644207f) {
        return true;
      }
      uVar1 = vendor_data_count_crc(param_1,0x800,param_3,0x5644207f,param_1,param_2);
      return uVar2 == uVar1;
    }
  }
  return false;
}
