// 功能：内部函数：作为内部辅助例程执行数据处理；调用 byte_array_append，根据条件分支处理。
// 名称：FUN_00012834
// 地址：0x12834
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_00012834(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_20 [7];
  undefined1 local_19 [5];

  if (param_4 == 0 && param_3 < 0x100) {
    iVar2 = 1;
    local_19[0] = 0x10;
  }
  else if (param_4 == 0 && param_3 < 0x10000) {
    iVar2 = 2;
    local_19[0] = 0x11;
  }
  else if (param_4 == 0) {
    iVar2 = 4;
    local_19[0] = 0x12;
  }
  else {
    iVar2 = 8;
    local_19[0] = 0x13;
  }
  uVar1 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
          param_3 >> 0x18;
  byte_array_append(param_1,local_19,1,uVar1,
                    param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8
                    | param_4 >> 0x18,uVar1);
  byte_array_append(param_1,auStack_20 + -iVar2,iVar2);
  return;
}
