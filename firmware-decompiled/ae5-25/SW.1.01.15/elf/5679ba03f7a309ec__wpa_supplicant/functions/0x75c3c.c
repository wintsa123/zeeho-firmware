// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000208a8、memcpy，使用字符串 "WPS: Credential did not include Network Key"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00075c3c
// 地址：0x75c3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075c3c(int param_1,void *param_2,uint param_3)

{
  if (param_2 == (void *)0x0) {
    FUN_000204c8(2,"WPS: Credential did not include Network Key");
    if (*(int *)(param_1 + 0x24) != 0x10001) {
      return 0xffffffff;
    }
    FUN_000204c8(2,
                 "WPS: Workaround - Allow missing mandatory Network Key attribute for open network")
    ;
  }
  else {
    FUN_000208a8(2,"WPS: Network Key",param_2,param_3);
    if (param_3 < 0x41) {
      memcpy((void *)(param_1 + 0x29),param_2,param_3);
      *(uint *)(param_1 + 0x6c) = param_3;
    }
  }
  return 0;
}
