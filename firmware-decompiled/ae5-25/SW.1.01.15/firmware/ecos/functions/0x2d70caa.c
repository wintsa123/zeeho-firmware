// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02d6cbbe、FUN_ram_02e6869e、s、FUN_ram_02d6cbce，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d70caa
// 地址：0x2d70caa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d70caa(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  byte local_21;

  iVar1 = FUN_ram_02d6cba2();
  iVar2 = FUN_ram_02d6cbbe();
  local_21 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x802,"DVDVR_UO_Get_AudioStreamAttribute"
                    );
    return 0xfffffffd;
  }
  if (iVar2 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x808,"DVDVR_UO_Get_AudioStreamAttribute"
                    );
    return 2;
  }
  if (param_1 < 2) {
    if (param_2 != (undefined4 *)0x0) {
      FUN_ram_02d6cbce(&local_21);
      if (local_21 - 4 < 2) {
        puVar3 = *(undefined4 **)(iVar2 + 8);
        uVar4 = puVar3[1];
        uVar5 = puVar3[2];
        uVar6 = puVar3[3];
        uVar7 = puVar3[4];
        uVar8 = puVar3[5];
        uVar9 = puVar3[6];
        *param_2 = *puVar3;
        param_2[1] = uVar4;
        param_2[2] = uVar5;
        param_2[3] = uVar6;
        param_2[4] = uVar7;
        param_2[5] = uVar8;
        param_2[6] = uVar9;
        return 0;
      }
      return 1;
    }
    uVar4 = 0x814;
  }
  else {
    uVar4 = 0x80e;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar4,"DVDVR_UO_Get_AudioStreamAttribute");
  return 3;
}
