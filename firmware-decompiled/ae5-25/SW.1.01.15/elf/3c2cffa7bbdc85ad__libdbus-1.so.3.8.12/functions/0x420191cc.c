// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_42025ef4、FUN_42029b3c、FUN_42025aac、FUN_42019184，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420191cc
// 地址：0x420191cc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_420191cc(int param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c [2];

  sVar1 = strlen(param_3);
  iVar2 = FUN_42025ef4(param_3,sVar1,local_1c,0);
  uVar3 = 0;
  if (iVar2 != 0) {
    FUN_42029b3c(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    uVar3 = FUN_42025aac(*(undefined4 *)(param_1 + 0x78),param_2,local_1c[0],param_4,param_5,param_6
                        );
    FUN_42019184(param_1);
    dbus_free_string_array(local_1c[0]);
  }
  return uVar3;
}
