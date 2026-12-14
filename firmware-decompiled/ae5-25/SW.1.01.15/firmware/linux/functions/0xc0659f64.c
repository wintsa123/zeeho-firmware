// 功能：将套接字加入监听哈希的外层入口：禁用 BH 后调用 __inet_hash，返回其结果。
// 名称：inet_hash
// 地址：0xc0659f64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_hash(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  if (*(char *)(param_1 + 0x12) == '\a') {
    uVar1 = 0;
  }
  else {
    *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
    uVar1 = __inet_hash(param_1,0,0xc06732dd);
    __local_bh_enable_ip(0xc0659f70,0x200);
  }
  return uVar1;
}
