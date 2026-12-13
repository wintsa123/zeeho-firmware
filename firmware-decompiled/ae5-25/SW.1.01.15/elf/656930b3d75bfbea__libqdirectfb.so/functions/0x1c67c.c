// 功能：功能未能确认；可见对 DirectFBError 的调用。
// 名称：FUN_0001c67c
// 地址：0x1c67c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c67c(int param_1)

{
  int iVar1;
  int local_100;
  uint local_fc;

  iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x28))();
  do {
    if (iVar1 != 0) {
      return;
    }
    iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x20))(*(int *)(param_1 + 0x10),&local_100);
    if (iVar1 != 0) {
      DirectFBError("Failed to get event",iVar1);
    }
    if (local_100 == 2) {
      if (local_fc == 0x10000) {
LAB_0001c6fc:
        FUN_0001c530(param_1,&local_100);
      }
      else if (local_fc < 0x10001) {
        if (local_fc == 0x10) {
          FUN_0001c2aa(param_1,&local_100);
        }
        else if (local_fc < 0x11) {
          if (local_fc == 3) {
            FUN_0001c2d2(param_1,&local_100);
          }
          else if (local_fc == 4) {
            FUN_0001c2be(param_1,&local_100);
          }
        }
        else if ((local_fc == 0x100) || (local_fc == 0x200)) {
          FUN_0001c36c(param_1,&local_100);
        }
      }
      else if (local_fc == 0x200000) {
        FUN_0001c5e8(param_1,&local_100);
      }
      else if (local_fc < 0x200001) {
        if (local_fc == 0x80000) {
LAB_0001c70c:
          FUN_0001c272(param_1,&local_100);
        }
        else if (local_fc < 0x80001) {
          if ((local_fc == 0x20000) || (local_fc == 0x40000)) goto LAB_0001c6fc;
        }
        else if (local_fc == 0x100000) goto LAB_0001c70c;
      }
      else if (local_fc == 0x2000000) {
        FUN_0001c312(param_1,&local_100);
      }
    }
    iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x28))();
  } while( true );
}
