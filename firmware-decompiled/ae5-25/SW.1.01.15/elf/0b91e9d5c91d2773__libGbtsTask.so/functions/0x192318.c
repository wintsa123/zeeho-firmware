// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00192204、memcpy、FUN_001922b8、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00192318
// 地址：0x192318
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00192318(int param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *__dest;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar1 = __stack_chk_guard;
  uVar5 = (*(uint *)(*param_2 + 0x18) & 3) >> 1;
  __dest = (undefined4 *)FUN_00192204(param_1,param_3,uVar5);
  uVar6 = *__dest;
  uVar7 = __dest[1];
  memcpy(__dest,(void *)*param_2,0xdc);
  *__dest = uVar6;
  __dest[1] = uVar7;
  __dest[0x36] = __dest + 0x37;
  *(short *)(__dest + 0x35) = (short)param_3;
  iVar3 = *param_2;
  if ((param_4 != 0) && (*(ushort *)(iVar3 + 0xd4) <= param_3)) {
    memcpy(__dest + 0x37,*(void **)(iVar3 + 0xd8),(uint)*(ushort *)(iVar3 + 0xd4));
    iVar3 = *param_2;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar3 + 0xd0) = 0;
  iVar4 = *param_2;
  *(undefined2 *)(iVar3 + 0xce) = 0;
  *(undefined4 *)(iVar4 + 0xc4) = 0;
  if (iVar2 == *param_2) {
    FUN_001922b8(param_1,iVar2,uVar5);
    *(undefined4 **)(param_1 + 0x10) = __dest;
  }
  else {
    FUN_001922b8(param_1,*param_2,uVar5);
  }
  *param_2 = (int)__dest;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
