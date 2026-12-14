// 功能：mem_lseek：/proc/pid/mem 的 llseek 实现；SEEK_SET 直接写入 64 位位置，SEEK_CUR 在现有位置基础上累加偏移并处理进位，其他 whence 返回 -EINVAL。
// 名称：mem_lseek
// 地址：0xc04c3fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 mem_lseek(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;

  if (param_5 == 0) {
    *(uint *)(param_1 + 0x30) = param_3;
    *(int *)(param_1 + 0x34) = param_4;
    return CONCAT44(param_4,param_3);
  }
  if (param_5 == 1) {
    uVar2 = *(uint *)(param_1 + 0x30);
    iVar1 = param_3 + uVar2;
    *(int *)(param_1 + 0x30) = iVar1;
    param_4 = param_4 + *(int *)(param_1 + 0x34) + (uint)CARRY4(param_3,uVar2);
    *(int *)(param_1 + 0x34) = param_4;
  }
  else {
    iVar1 = -0x16;
    param_4 = -1;
  }
  return CONCAT44(param_4,iVar1);
}
