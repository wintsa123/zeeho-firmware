// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00034e24、memcpy、memset、FUN_0006a768、FUN_0001cfe0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006f064
// 地址：0x6f064
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0006f064(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *__src;
  undefined4 local_84;
  undefined1 auStack_80 [88];
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_84 = 0;
  if (param_1[9] == 0) {
    uVar2 = *param_1;
    uStack_8 = param_3;
    uStack_4 = param_4;
    iVar1 = FUN_00034e24(uVar2,param_2,&uStack_8,0,&uStack_8);
    if (iVar1 != 0) {
      __src = param_1 + 0x62;
      *(char *)((int)param_1 + 0x12) = *(char *)((int)param_1 + 0x12) + '\x01';
      memcpy(auStack_80,__src,0x58);
      memset(__src,0,0x58);
      FUN_0006a768(param_1,iVar1,&local_84);
      FUN_0001cfe0(uVar2,local_84);
      FUN_0001cfe0(uVar2,iVar1);
      memcpy(__src,auStack_80,0x58);
      *(char *)((int)param_1 + 0x12) = *(char *)((int)param_1 + 0x12) + -1;
      return;
    }
  }
  return;
}
