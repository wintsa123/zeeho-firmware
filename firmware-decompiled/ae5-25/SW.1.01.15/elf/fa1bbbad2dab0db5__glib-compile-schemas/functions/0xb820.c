// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000b820
// 地址：0xb820
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

uint FUN_0000b820(char *param_1,undefined4 *param_2,int param_3)

{
  size_t sVar1;
  uint uVar2;
  undefined4 uVar3;

  sVar1 = strlen(param_1);
  uVar2 = sVar1 + 6 >> 2;
  if (uVar2 < 2) {
    uVar2 = 2;
  }
  if (uVar2 < 0x12) {
    if (param_3 == 0) {
      uVar3 = 0xff;
    }
    else {
      uVar3 = 0xfe;
    }
    *param_2 = uVar3;
    param_2[uVar2 + 0x3fffffff] = 0xff000000;
    memcpy((void *)((int)param_2 + 1),param_1,sVar1 + 1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
