// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0008dd1c
// 地址：0x8dd1c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008dd1c(int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *local_c;

  if (*(int *)(*param_1 + 0x10) == 0) {
    FUN_00020326(0x10,0x6a,0x42,"ec_lib.c",0xb1);
    uVar3 = 0;
  }
  else if (*param_1 == *param_2) {
    if (param_1 == param_2) {
      uVar3 = 1;
    }
    else {
      FUN_0008e830(param_1 + 0x11);
      for (local_c = (undefined4 *)param_2[0x11]; local_c != (undefined4 *)0x0;
          local_c = (undefined4 *)*local_c) {
        iVar1 = (*(code *)local_c[2])(local_c[1]);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = FUN_0008e620(param_1 + 0x11,iVar1,local_c[2],local_c[3],local_c[4]);
        if (iVar1 == 0) {
          return 0;
        }
      }
      if (param_2[1] == 0) {
        if (param_1[1] != 0) {
          FUN_0008e9a4(param_1[1]);
          param_1[1] = 0;
        }
      }
      else {
        if (param_1[1] == 0) {
          iVar1 = FUN_0008e8c0(param_1);
          param_1[1] = iVar1;
          if (param_1[1] == 0) {
            return 0;
          }
        }
        iVar1 = FUN_0008e9f4(param_1[1],param_2[1]);
        if (iVar1 == 0) {
          return 0;
        }
      }
      iVar1 = FUN_0002e0ee(param_1 + 2,param_2 + 2);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        iVar1 = FUN_0002e0ee(param_1 + 7,param_2 + 7);
        if (iVar1 == 0) {
          uVar3 = 0;
        }
        else {
          param_1[0xc] = param_2[0xc];
          param_1[0xd] = param_2[0xd];
          param_1[0xe] = param_2[0xe];
          if (param_2[0xf] == 0) {
            if (param_1[0xf] != 0) {
              FUN_0002a054(param_1[0xf]);
            }
            param_1[0xf] = 0;
            param_1[0x10] = 0;
          }
          else {
            if (param_1[0xf] != 0) {
              FUN_0002a054(param_1[0xf]);
            }
            iVar1 = FUN_00029df8(param_2[0x10],"ec_lib.c",0xe6);
            param_1[0xf] = iVar1;
            if (param_1[0xf] == 0) {
              return 0;
            }
            pvVar2 = memcpy((void *)param_1[0xf],(void *)param_2[0xf],param_2[0x10]);
            if (pvVar2 == (void *)0x0) {
              return 0;
            }
            param_1[0x10] = param_2[0x10];
          }
          uVar3 = (**(code **)(*param_1 + 0x10))(param_1,param_2);
        }
      }
    }
  }
  else {
    FUN_00020326(0x10,0x6a,0x65,"ec_lib.c",0xb6);
    uVar3 = 0;
  }
  return uVar3;
}
