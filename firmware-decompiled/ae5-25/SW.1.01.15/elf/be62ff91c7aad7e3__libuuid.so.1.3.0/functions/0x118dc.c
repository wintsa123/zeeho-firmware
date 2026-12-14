// 功能：实现 __uuid_generate_random：处理相关业务逻辑；调用 FUN_00011f0c、FUN_00011c18、FUN_00011ab4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__uuid_generate_random
// 地址：0x118dc
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void __uuid_generate_random(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [6];
  ushort local_2a;
  ushort local_28;

  if ((param_2 == (int *)0x0) || (iVar2 = *param_2, iVar2 == 0)) {
    iVar2 = 1;
  }
  else if (iVar2 < 1) {
    return;
  }
  iVar1 = 0;
  do {
    FUN_00011f0c(auStack_40,0x10);
    iVar1 = iVar1 + 1;
    FUN_00011c18(auStack_40,auStack_30);
    local_28 = local_28 & 0x3fff | 0x8000;
    local_2a = local_2a & 0xfff | 0x4000;
    FUN_00011ab4(auStack_30,param_1);
    param_1 = param_1 + 0x10;
  } while (iVar1 < iVar2);
  return;
}
