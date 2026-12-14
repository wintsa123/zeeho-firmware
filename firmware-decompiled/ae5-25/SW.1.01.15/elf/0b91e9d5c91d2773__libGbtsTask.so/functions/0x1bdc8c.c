// 功能：实现 filterInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，操作全局量 UNK_00319110，根据条件分支处理，包含循环遍历。
// 名称：filterInit
// 地址：0x1bdc8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filterInit(uint param_1,uint param_2,undefined2 param_3)

{
  ushort *puVar1;
  byte bVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  ushort local_2c [8];
  int local_1c;

  local_1c = __stack_chk_guard;
  local_2c[0] = 8000;
  local_2c[1] = 0x2b11;
  local_2c[2] = 16000;
  local_2c[3] = 0x5622;
  local_2c[4] = 32000;
  local_2c[5] = 0xac44;
  local_2c[6] = 48000;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x28);
  uVar7 = 0;
  uVar6 = 0;
  do {
    puVar1 = local_2c + uVar7;
    uVar4 = uVar7 & 0xff;
    uVar7 = uVar7 + 1;
    if (*puVar1 == param_1) {
      uVar6 = uVar4;
    }
  } while (uVar7 != 7);
  uVar4 = 0;
  uVar7 = 0;
  do {
    puVar1 = local_2c + uVar4;
    uVar5 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if (*puVar1 == param_2) {
      uVar7 = uVar5;
    }
  } while (uVar4 != 7);
  puVar8 = puVar3 + 3;
  *puVar3 = param_3;
  bVar2 = (&UNK_00319110)[uVar6 * 7 + uVar7];
  puVar3[1] = 0xf;
  *(uint *)(puVar3 + 2) = (uint)bVar2 * 0x1e + 0x46dbd8;
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
  } while (puVar8 != puVar3 + 0x12);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
