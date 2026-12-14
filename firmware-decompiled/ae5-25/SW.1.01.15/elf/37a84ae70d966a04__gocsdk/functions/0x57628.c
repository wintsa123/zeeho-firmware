// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007c464、FUN_000575f8、memcpy、FUN_0005543c、FUN_0007c488，操作全局量 UNK_00092f34，根据条件分支处理，包含循环遍历。
// 名称：FUN_00057628
// 地址：0x57628
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00057628(int param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 *puVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_42c [64];
  float local_32c [64];
  undefined1 auStack_22c [520];
  int local_24;

  pfVar4 = local_42c;
  local_24 = __stack_chk_guard;
  iVar1 = FUN_0007c464(*(undefined4 *)(param_1 + 0xd894));
  if (iVar1 == 0) {
    FUN_000575f8(param_1,1);
  }
  memcpy(local_42c,param_2,0x200);
  FUN_0005543c(local_42c,auStack_22c);
  FUN_0007c488(*(undefined4 *)(param_1 + 0xd894),auStack_22c,1);
  pfVar2 = param_2 + 0x40;
  pfVar3 = local_32c;
  iVar1 = 0;
  puVar5 = WebRtcAec_sqrtHanning;
  pfVar6 = (float *)&UNK_00092f34;
  do {
    fVar9 = *param_2;
    param_2 = param_2 + 1;
    iVar1 = iVar1 + 1;
    fVar7 = *(float *)puVar5;
    puVar5 = (undefined1 *)((int)puVar5 + 4);
    fVar10 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar6 = pfVar6 + -1;
    fVar8 = *pfVar6;
    *pfVar4 = fVar9 * fVar7;
    pfVar4 = pfVar4 + 1;
    *pfVar3 = fVar10 * fVar8;
    pfVar3 = pfVar3 + 1;
  } while (iVar1 != 0x40);
  FUN_0005543c(local_42c,auStack_22c);
  FUN_0007c488(*(undefined4 *)(param_1 + 0xd898),auStack_22c,1);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
