// 功能：把 UUID 格式化为 36 字符字符串：检查输出游标剩余容量大于 36，不足报错误码 4，成功按连字符格式写入并推进游标
// 名称：aws_uuid_to_str
// 地址：0x571cc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_uuid_to_str(uchar *param_1,int *param_2)

{
  undefined4 uVar1;

  if ((uint)(param_2[2] - *param_2) < 0x25) {
    uVar1 = FUN_00571b60(4);
  }
  else {
    snprintf((char *)(param_2[1] + *param_2),param_2[2] - *param_2,
             "%02hhx%02hhx%02hhx%02hhx-%02hhx%02hhx-%02hhx%02hhx-%02hhx%02hhx-%02hhx%02hhx%02hhx%02hhx%02hhx%02hhx"
             ,*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],
             param_1[8],param_1[9],param_1[10],param_1[0xb],param_1[0xc],param_1[0xd],param_1[0xe],
             param_1[0xf]);
    *param_2 = *param_2 + 0x24;
    uVar1 = 0;
  }
  return uVar1;
}
