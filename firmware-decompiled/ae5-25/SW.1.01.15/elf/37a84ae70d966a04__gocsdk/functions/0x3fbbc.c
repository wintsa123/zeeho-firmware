// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003fae8、operator_new__、memset、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003fbbc
// 地址：0x3fbbc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003fbbc(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 in_d0;
  undefined8 in_d1;
  double dVar7;

  iVar1 = __stack_chk_guard;
  FUN_0003fae8();
  *(undefined1 *)(param_1 + 0x1c) = 1;
  if (param_2 < 0x1fc00001) {
    uVar2 = param_2 << 2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  *(undefined8 *)(param_1 + 0x10) = in_d0;
  *(uint *)(param_1 + 0x18) = param_2;
  *(undefined8 *)(param_1 + 0x20) = in_d1;
  pvVar3 = operator_new__(uVar2);
  *(void **)(param_1 + 4) = pvVar3;
  if (*(uint *)(param_1 + 0x18) < 0x1fc00001) {
    uVar2 = *(uint *)(param_1 + 0x18) << 2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  pvVar3 = operator_new__(uVar2);
  *(void **)(param_1 + 8) = pvVar3;
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar4 = 0;
    do {
      iVar6 = *(int *)(param_1 + 4);
      pvVar3 = operator_new__(0x2200);
      dVar7 = *(double *)(param_1 + 0x10);
      iVar5 = iVar4 * 4;
      *(void **)(iVar6 + iVar4 * 4) = pvVar3;
      iVar4 = iVar4 + 1;
      iVar6 = *(int *)(param_1 + 8);
      uVar2 = (uint)(longlong)(dVar7 * 4096.0);
      if (uVar2 < 0x3f800001) {
        uVar2 = uVar2 << 1;
      }
      else {
        uVar2 = 0xffffffff;
      }
      pvVar3 = operator_new__(uVar2);
      *(void **)(iVar6 + iVar5) = pvVar3;
      memset(*(void **)(*(int *)(param_1 + 4) + iVar5),0,0x2200);
    } while (iVar4 < *(int *)(param_1 + 0x18));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
