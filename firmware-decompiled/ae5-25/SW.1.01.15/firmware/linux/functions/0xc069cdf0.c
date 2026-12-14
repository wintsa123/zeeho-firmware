// 功能：检查地址是否配置在设备上并匹配 flag 掩码：遍历设备地址链表比较地址与 flags。
// 名称：ipv6_chk_addr_and_flags
// 地址：0xc069cdf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ipv6_chk_addr_and_flags(undefined4 param_1,uint *param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_a0 [128];

  uVar1 = *param_2;
  uVar5 = param_2[1];
  uVar4 = param_2[2];
  uVar3 = param_2[3];
  *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
  if ((*(int *)(&DAT_c084eb30 + ((uVar1 ^ uVar5 ^ uVar4 ^ uVar3) * 0x61c88647 >> 0x1c) * 4) != 0) &&
     (puVar2 = (uint *)(*(int *)(&DAT_c084eb30 +
                                ((uVar1 ^ uVar5 ^ uVar4 ^ uVar3) * 0x61c88647 >> 0x1c) * 4) + -0x6c)
     , puVar2 != (uint *)0x0)) {
    do {
      uVar1 = puVar2[9];
      if ((int)(uVar1 << 0x1d) < 0) {
        uVar1 = uVar1 & 0xffffffbf;
      }
      if (((((*param_2 == *puVar2 && param_2[1] == puVar2[1]) && puVar2[2] == param_2[2]) &&
           puVar2[3] == param_2[3]) && (uVar1 & param_5) == 0) &&
         ((param_3 == 0 || *(int *)puVar2[0x19] == param_3 ||
          ((*(ushort *)((int)puVar2 + 0x2a) & 0x30) == 0 && param_4 == 0)))) {
        __local_bh_enable_ip(0xc069ceac,0x200);
        return 1;
      }
    } while ((puVar2[0x1b] != 0) && (puVar2 = (uint *)(puVar2[0x1b] - 0x6c), puVar2 != (uint *)0x0))
    ;
  }
  __local_bh_enable_ip(0xc069ce9c,0x200);
  return 0;
}
