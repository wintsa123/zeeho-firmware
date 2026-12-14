// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e25d7c
// 地址：0x2e25d7c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e25d7c(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ee7c,2);
  if ((iVar2 != 0) && (iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ee80,2), iVar2 != 0)) {
    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ee84,4);
    if (iVar2 == 0) {
      uVar1 = 7;
    }
    else {
      iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ee88,4);
      uVar1 = 0;
      if (iVar2 != 0) {
        iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ee8c,4);
        if (iVar2 == 0) {
          uVar1 = 1;
        }
        else {
          iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ee90,4);
          if (iVar2 == 0) {
            uVar1 = 2;
          }
          else {
            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ee94,4);
            if (iVar2 == 0) {
              uVar1 = 3;
            }
            else {
              iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ee98,4);
              if (iVar2 == 0) {
                uVar1 = 4;
              }
              else {
                iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ee9c,4);
                if (iVar2 == 0) {
                  uVar1 = 5;
                }
                else {
                  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eea0,4);
                  if (iVar2 != 0) {
                    return;
                  }
                  uVar1 = 6;
                }
              }
            }
          }
        }
      }
    }
    *(undefined1 *)(unaff_gp + 0x20110) = uVar1;
  }
  return;
}
