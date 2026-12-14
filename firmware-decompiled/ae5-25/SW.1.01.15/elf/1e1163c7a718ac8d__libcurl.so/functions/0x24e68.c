// 功能：实现 curl_easy_unescape：处理相关业务逻辑；调用 FUN_00024d38、FUN_0005062c，操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：curl_easy_unescape
// 地址：0x24e68
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_easy_unescape(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_1c [2];

  local_20 = 0;
  if ((param_3 < 0) || (iVar1 = FUN_00024d38(param_2,param_3,&local_20,local_1c,2), iVar1 != 0)) {
    return 0;
  }
  if (param_4 == (undefined4 *)0x0) {
    return local_20;
  }
  if (local_1c[0] < 0) {
    (*DAT_00075874)(local_20);
    return 0;
  }
  uVar2 = FUN_0005062c();
  *param_4 = uVar2;
  return local_20;
}
