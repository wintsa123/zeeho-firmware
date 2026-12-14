// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl_slist_append、curl_slist_free_all，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00042f20
// 地址：0x42f20
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00042f20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;
  int iVar3;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar2 = param_4;
    iVar3 = 0;
    do {
      iVar1 = curl_slist_append(iVar3,*param_1,param_3,iVar2,param_4);
      if (iVar1 == 0) {
        curl_slist_free_all(iVar3);
        return 0;
      }
      param_1 = (undefined4 *)param_1[1];
      iVar2 = iVar3;
      iVar3 = iVar1;
      param_3 = extraout_r2;
    } while (param_1 != (undefined4 *)0x0);
  }
  return iVar1;
}
