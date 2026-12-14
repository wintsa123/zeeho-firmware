// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000208a8、memcpy、FUN_000444fc，使用字符串 "WPA: Set PMK based on external data"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004207c
// 地址：0x4207c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004207c(void *param_1,void *param_2,size_t param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;

  if (param_1 != (void *)0x0) {
    FUN_000208a8(2,"WPA: Set PMK based on external data",param_2,param_3);
    *(size_t *)((int)param_1 + 0x40) = param_3;
    memcpy(param_1,param_2,param_3);
    *(size_t *)((int)param_1 + 0x520) = param_3;
    memcpy((void *)((int)param_1 + 0x4e0),param_2,param_3);
    if (param_5 != 0) {
      uVar1 = FUN_000444fc(*(undefined4 *)((int)param_1 + 0x3bc),param_2,param_3,param_4,0,0,param_5
                           ,(int)param_1 + 0x44d,*(undefined4 *)((int)param_1 + 0x3f0),
                           *(undefined4 *)((int)param_1 + 0x480),0);
      *(undefined4 *)((int)param_1 + 0x3c0) = uVar1;
    }
  }
  return;
}
