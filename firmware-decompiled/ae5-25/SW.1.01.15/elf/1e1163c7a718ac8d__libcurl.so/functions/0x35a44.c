// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strnequal，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00035a44
// 地址：0x35a44
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_00035a44(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;

  if (param_1 == 0) {
    return false;
  }
  iVar2 = curl_strnequal();
  if (iVar2 != 0) {
    bVar1 = *(byte *)(param_1 + param_3);
    if (0x20 < bVar1) {
      return bVar1 == 0x3b;
    }
    switch(bVar1) {
    case 0:
    case 9:
    case 10:
    case 0xd:
    case 0x20:
      return true;
    }
  }
  return false;
}
