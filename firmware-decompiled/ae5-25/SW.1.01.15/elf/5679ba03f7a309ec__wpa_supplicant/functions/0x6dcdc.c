// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000b1260、memcpy，操作全局量 LAB_0006dcf8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006dcdc
// 地址：0x6dcdc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006dcdc(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,void *param_8)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint __n;
  byte local_4d;
  char *local_4c;
  undefined4 local_48;
  byte *local_44;
  size_t local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [20];

  uVar3 = param_7 + 0xf;
  if (((param_4 == (char *)0x0) || (0xfef < uVar3)) || (param_1 != 1)) {
LAB_0006dcf8:
    uVar1 = 0xffffffff;
  }
  else {
    local_4c = param_4;
    local_40 = strlen(param_4);
    local_48 = param_5;
    local_3c = param_6;
    local_44 = &local_4d;
    local_38 = 1;
    for (local_4d = 1; (uint)local_4d <= (uVar3 >> 4 & 0xff); local_4d = local_4d + 1) {
      __n = param_7;
      if (0xf < param_7) {
        __n = 0x10;
      }
      iVar2 = FUN_000b1260(param_2,param_3,3,&local_4c,&local_40,auStack_34);
      if (iVar2 < 0) goto LAB_0006dcf8;
      memcpy(param_8,auStack_34,__n);
      param_7 = param_7 - __n;
      param_8 = (void *)((int)param_8 + __n);
    }
    uVar1 = 0;
  }
  return uVar1;
}
