// 功能：实现 mtdev_set_slots：设置、写入或发送数据；调用 mtdev_get_abs_maximum、mtdev_has_mt_event、ioctl、__errno_location，操作全局量 DAT_00012860，根据条件分支处理，包含循环遍历。
// 名称：mtdev_set_slots
// 地址：0x10d8c
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

int mtdev_set_slots(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_ac;
  undefined4 auStack_a8 [33];

  iVar8 = *(int *)(param_1 + 0x154);
  iVar1 = mtdev_get_abs_maximum(param_1,0x2f);
  local_ac = 0x30;
  iVar6 = iVar1;
  if (0x1e < iVar1) {
    iVar6 = 0x1f;
  }
  iVar7 = iVar8 + 0x30;
  puVar9 = &DAT_00012860;
  do {
    iVar2 = mtdev_has_mt_event(param_1);
    if (iVar2 != 0) {
      while (iVar2 = ioctl(param_2,0x8084450a,&local_ac), iVar2 == -1) {
        piVar3 = __errno_location();
        if (*piVar3 != 4) {
          return -1;
        }
      }
      if (iVar2 < 0) {
        return iVar2;
      }
      if (-1 < iVar1) {
        iVar2 = 0;
        puVar4 = auStack_a8;
        puVar5 = (undefined4 *)(iVar8 + 0x6034);
        do {
          iVar2 = iVar2 + 1;
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 0xc;
        } while (iVar2 <= iVar6);
      }
    }
    if (iVar8 + 4 == iVar7) {
      return 0;
    }
    iVar8 = iVar8 + 4;
    local_ac = *puVar9;
    puVar9 = puVar9 + 1;
  } while( true );
}
