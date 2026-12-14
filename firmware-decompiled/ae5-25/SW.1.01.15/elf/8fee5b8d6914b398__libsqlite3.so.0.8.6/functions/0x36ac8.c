// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000369d4、FUN_00036a94，根据条件分支处理。
// 名称：FUN_00036ac8
// 地址：0x36ac8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00036ac8(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  undefined4 local_88;
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined1 auStack_64 [12];
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_34;

  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_80 = 0;
  local_70 = 0;
  uStack_6c = uStack_7c;
  memset(auStack_64,0,0x4c);
  local_58 = *param_2;
  local_84 = &local_68;
  uStack_6c = CONCAT22(uStack_6c._2_2_,param_3);
  local_68 = 1;
  local_34 = 0xffffffff;
  local_88 = param_1;
  local_50 = param_2;
  iVar1 = FUN_000369d4(&local_88,param_4);
  if ((iVar1 == 0) && (param_5 != 0)) {
    FUN_00036a94(&local_88,param_5);
  }
  return;
}
