// 功能：实现 curl_easy_recv：查询、读取或获取所需数据；调用 FUN_0003bd74、FUN_0002410c、FUN_000393e4、FUN_000403f0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：curl_easy_recv
// 地址：0x249ec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int curl_easy_recv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [2];

  iVar1 = FUN_0003bd74();
  if (iVar1 != 0) {
    return 0x5d;
  }
  iVar1 = FUN_0002410c(param_1,&local_24,local_1c);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      FUN_000393e4(param_1,local_1c[0]);
    }
    *param_4 = 0;
    iVar1 = FUN_000403f0(param_1,local_24,param_2,param_3,&local_20);
    if (iVar1 == 0) {
      *param_4 = local_20;
    }
  }
  return iVar1;
}
