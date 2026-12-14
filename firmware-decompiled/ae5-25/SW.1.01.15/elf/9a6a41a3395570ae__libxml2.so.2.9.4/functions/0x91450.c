// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008a0a0、FUN_0008ffb0、xmlStrcat、FUN_0008acc8、FUN_0008aec8，使用字符串 ". "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091450
// 地址：0x91450
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00091450(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined8 uVar1;
  int local_2c [2];

  local_2c[0] = 0;
  if ((param_3 == 0 && param_4 != 0) && (*param_1 == 1)) {
    uVar1 = FUN_0008a0a0(param_4);
    param_3 = (int)uVar1;
    FUN_0008ffb0(local_2c,(int)((ulonglong)uVar1 >> 0x20),0);
    local_2c[0] = xmlStrcat(local_2c[0],": ");
  }
  else {
    FUN_0008acc8(local_2c,param_1,param_3);
  }
  local_2c[0] = xmlStrcat(local_2c[0],param_5);
  local_2c[0] = xmlStrcat(local_2c[0],".\n");
  FUN_0008aec8(param_1,2,param_2,param_3,0,local_2c[0],param_6,param_7,param_8,param_9);
  if (local_2c[0] != 0) {
    (*xmlFree)();
  }
  return;
}
