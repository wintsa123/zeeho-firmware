// 功能：获取 socket 上挂载的过滤器信息：持锁读取 sk_filter，校验用户缓冲长度后把过滤器指令数组通过 copy_to_user 复制给调用者并返回指令条数。
// 名称：sk_get_filter
// 地址：0xc0639034
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sk_get_filter(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  undefined8 uVar7;
  undefined4 uStack_18;

  uStack_18 = param_4;
  lock_sock_nested(param_1,0);
  uVar4 = 0;
  if (*(int *)(param_1 + 0xb0) == 0) {
LAB_c063907e:
    release_sock(param_1);
    return uVar4;
  }
  puVar6 = *(ushort **)(*(int *)(*(int *)(param_1 + 0xb0) + 0xc) + 0x10);
  uVar3 = extraout_r1;
  if (puVar6 == (ushort *)0x0) {
    uVar4 = 0xfffffff3;
  }
  else {
    uVar4 = (uint)*puVar6;
    if (param_3 == 0) goto LAB_c063907e;
    if (param_3 < uVar4) {
      uVar4 = 0xffffffea;
    }
    else {
      uVar4 = uVar4 * 8;
      uVar5 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
      uVar1 = param_2 + uVar4;
      uVar2 = uVar1;
      if (!CARRY4(param_2,uVar4)) {
        uVar2 = (uVar1 - uVar5) - 1;
      }
      uVar7 = CONCAT44(uVar2,uVar4);
      if (!CARRY4(param_2,uVar4) && uVar1 <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        uVar7 = arm_copy_to_user(param_2,*(undefined4 *)(puVar6 + 2));
      }
      uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) {
        uVar4 = (uint)*puVar6;
      }
      else {
        uVar4 = 0xfffffff2;
      }
    }
  }
  release_sock(param_1,uVar3);
  return uVar4;
}
