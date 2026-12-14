// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a8e6、FUN_ram_02d1ad52、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4c968
// 地址：0x2d4c968
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c968(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x28));
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x24));
      if (iVar1 == 0) {
        iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x20));
        if (iVar1 == 0) {
          iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x1c));
          if (iVar1 == 0) {
            iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x18));
            if (iVar1 == 0) {
              iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x14));
              if (iVar1 == 0) {
                iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x2c));
                if (iVar1 == 0) {
                  iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x30));
                  if (iVar1 == 0) {
                    return 0;
                  }
                  uVar2 = 0x146;
                }
                else {
                  uVar2 = 0x13f;
                }
              }
              else {
                uVar2 = 0x138;
              }
            }
            else {
              uVar2 = 0x131;
            }
          }
          else {
            uVar2 = 0x12a;
          }
        }
        else {
          uVar2 = 0x123;
        }
      }
      else {
        uVar2 = 0x11c;
      }
    }
    else {
      uVar2 = 0x115;
    }
  }
  else {
    uVar2 = 0x10e;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar2,"_DVD_PGC_DestroyDataStructure");
  return 0xffffffff;
}
