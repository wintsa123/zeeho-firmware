// 功能：读取中断合并配置：清零操作结构、调用驱动 get_coalesce（cmd=0xe）并把 0x5c 字节结果拷贝给用户。
// 名称：ethtool_get_coalesce
// 地址：0xc062a894
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_get_coalesce(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined1 auStack_68 [92];

  mmioset(auStack_68,0,0x58);
  pcVar3 = *(code **)(*(int *)(param_1 + 0x134) + 0x38);
  uStack_6c = 0xe;
  if (pcVar3 == (code *)0x0) {
    uVar1 = 0xffffffa1;
  }
  else {
    (*pcVar3)(param_1,&uStack_6c);
    uVar4 = *(uint *)(((uint)auStack_70 & 0xffffe000) + 8);
    if (param_2 < 0xffffffa4 && param_2 + 0x5c <= uVar4) {
      uVar4 = 0;
    }
    if ((uVar4 == 0) && (iVar2 = arm_copy_to_user(param_2,&uStack_6c,0x5c), iVar2 == 0)) {
      return 0;
    }
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
