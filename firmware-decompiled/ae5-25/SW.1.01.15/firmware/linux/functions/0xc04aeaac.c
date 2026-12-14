// 功能：把内核 statfs 组装成 statfs64 结构(0x54 字节)并拷给用户：逐字段复制 17 个 32 位值(含 64 位计数的高低字)，校验用户缓冲范围后用 arm_copy_to_user 写出，拷贝出错返回 -EFAULT。
// 名称：do_statfs64
// 地址：0xc04aeaac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_statfs64(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];

  uStack_64 = *param_1;
  uStack_60 = param_1[1];
  uStack_5c = param_1[2];
  uStack_58 = param_1[3];
  uStack_54 = param_1[4];
  uStack_50 = param_1[5];
  uStack_4c = param_1[6];
  uStack_48 = param_1[7];
  uStack_44 = param_1[8];
  uStack_40 = param_1[9];
  uStack_3c = param_1[10];
  uStack_38 = param_1[0xb];
  uStack_30 = param_1[0xd];
  uStack_34 = param_1[0xc];
  uStack_2c = param_1[0xe];
  uStack_28 = param_1[0xf];
  uStack_24 = param_1[0x10];
  __memzero(auStack_20,0x10);
  uVar2 = *(uint *)(((uint)auStack_68 & 0xffffe000) + 8);
  if (param_2 < 0xffffffac && param_2 + 0x54 <= uVar2) {
    uVar2 = 0;
  }
  if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_2,&uStack_64,0x54), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffff2;
}
