// 功能：实现 havege_ndsetup：处理相关业务逻辑；调用 memset、FUN_00012750，使用字符串 "Address %u=%p "，根据条件分支处理，包含循环遍历。
// 名称：havege_ndsetup
// 地址：0x2276c
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void havege_ndsetup(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_11c [32];
  undefined4 local_fc;
  int aiStack_d0 [44];

  memset(auStack_11c,0,0xfc);
  local_fc = 0x29;
  piVar3 = aiStack_d0;
  FUN_00012750();
  iVar6 = 1;
  uVar5 = *(uint *)(param_1 + 0x34);
  do {
    piVar3 = piVar3 + 1;
    iVar4 = iVar6 + -1;
    if ((uVar5 & 0x10) != 0) {
      (**(code **)(param_1 + 0x14))("Address %u=%p\n",iVar4,*piVar3);
      uVar5 = *(uint *)(param_1 + 0x34);
    }
    iVar2 = *piVar3 - aiStack_d0[0x29];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    *piVar3 = iVar2;
    if (iVar4 != 0) {
      if ((int)(uVar5 << 0x1c) < 0) {
        (**(code **)(param_1 + 0x14))
                  ("Loop %u: offset=%u, delta=%u\n",iVar4,iVar2,piVar3[-1] - iVar2);
      }
      if (iVar6 == 0x29) {
        iVar4 = 0x28;
        *(undefined4 *)(param_1 + 0x38) = 0x28;
        iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0x30);
        *(int *)(param_1 + 0x3c) = aiStack_d0[2];
        puVar1 = (uint *)(aiStack_d0 + 0x29);
        do {
          if ((uint)(iVar6 << 10) < *puVar1) {
            iVar6 = aiStack_d0[iVar4 + 2];
            *(int *)(param_1 + 0x40) = iVar4 + 1;
            *(int *)(param_1 + 0x44) = iVar6;
            return;
          }
          iVar4 = iVar4 + -1;
          puVar1 = puVar1 + -1;
        } while (iVar4 != 0);
        *(undefined4 *)(param_1 + 0x40) = 1;
        *(int *)(param_1 + 0x44) = aiStack_d0[2];
        return;
      }
      uVar5 = *(uint *)(param_1 + 0x34);
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
