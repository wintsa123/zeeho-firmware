// 功能：尝试启用一个 master：用匹配回调为每个 match 槽寻找 component 并登记，再打开 devres 组执行 master->ops->bind。
// 名称：try_to_bring_up_master
// 地址：0xc05828e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int try_to_bring_up_master(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar7 = *(int *)(param_1 + 0x14);
  uVar3 = *(uint *)(iVar7 + 4);
  if (uVar3 != 0) {
    iVar6 = 0;
    uVar8 = 0;
    do {
      while( true ) {
        iVar1 = *(int *)(iVar7 + 8) + iVar6;
        if (*(int *)(iVar1 + 0xc) != 0) break;
        pcVar4 = *(code **)(iVar1 + 4);
        uVar2 = *(undefined4 *)(*(int *)(iVar7 + 8) + iVar6);
        puVar5 = DAT_c08214b4;
        while( true ) {
          if ((undefined4 **)puVar5 == &DAT_c08214b4) goto LAB_c0582948;
          if ((param_1 == puVar5[2] || puVar5[2] == 0) &&
             (iVar1 = (*pcVar4)(puVar5[5],uVar2), iVar1 != 0)) break;
          puVar5 = (undefined4 *)*puVar5;
        }
        if (puVar5 == (undefined4 *)0x0) goto LAB_c0582948;
        uVar8 = uVar8 + 1;
        *(bool *)(*(int *)(iVar7 + 8) + iVar6 + 0x10) = puVar5[2] != 0;
        iVar1 = *(int *)(iVar7 + 8) + iVar6;
        iVar6 = iVar6 + 0x14;
        *(undefined4 **)(iVar1 + 0xc) = puVar5;
        puVar5[2] = param_1;
        uVar3 = *(uint *)(iVar7 + 4);
        if (uVar3 <= uVar8) goto LAB_c0582978;
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 0x14;
    } while (uVar8 < uVar3);
  }
LAB_c0582978:
  if ((param_2 == 0) || (param_1 == *(int *)(param_2 + 8))) {
    iVar7 = devres_open_group(*(undefined4 *)(param_1 + 0x10),0,0x24000c0);
    if (iVar7 == 0) {
      iVar7 = -0xc;
    }
    else {
      iVar7 = (*(code *)**(undefined4 **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x10));
      if (iVar7 < 0) {
        devres_release_group(*(undefined4 *)(param_1 + 0x10),0);
        _dev_info(*(undefined4 *)(param_1 + 0x10),"master bind failed: %d\n",iVar7);
      }
      else {
        iVar7 = 1;
        *(undefined1 *)(param_1 + 8) = 1;
      }
    }
  }
  else {
LAB_c0582948:
    iVar7 = 0;
  }
  return iVar7;
}
