// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000208cc、free、FUN_0001fd2a、FUN_0007494c、FUN_000204c8，使用字符串 "WPS: No Manufacturer received"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00076354
// 地址：0x76354
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00076354(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_30 [28];

  iVar5 = *(int *)(param_2 + 0xac);
  uVar1 = *(undefined2 *)(param_2 + 0xdc);
  if (iVar5 == 0) {
    pcVar3 = "WPS: No Manufacturer received";
  }
  else {
    FUN_000208cc(2,"WPS: Manufacturer",iVar5,uVar1);
    free(*(void **)(param_1 + 0xc));
    iVar5 = FUN_0001fd2a(iVar5,uVar1);
    *(int *)(param_1 + 0xc) = iVar5;
    if (iVar5 == 0) {
      return -1;
    }
    iVar5 = *(int *)(param_2 + 0xb0);
    uVar1 = *(undefined2 *)(param_2 + 0xde);
    if (iVar5 == 0) {
      pcVar3 = "WPS: No Model Name received";
    }
    else {
      FUN_000208cc(2,"WPS: Model Name",iVar5,uVar1);
      free(*(void **)(param_1 + 0x10));
      iVar5 = FUN_0001fd2a(iVar5,uVar1);
      *(int *)(param_1 + 0x10) = iVar5;
      if (iVar5 == 0) {
        return -1;
      }
      iVar5 = *(int *)(param_2 + 0xb4);
      uVar1 = *(undefined2 *)(param_2 + 0xe0);
      if (iVar5 == 0) {
        pcVar3 = "WPS: No Model Number received";
      }
      else {
        FUN_000208cc(2,"WPS: Model Number",iVar5,uVar1);
        free(*(void **)(param_1 + 0x14));
        iVar5 = FUN_0001fd2a(iVar5,uVar1);
        *(int *)(param_1 + 0x14) = iVar5;
        if (iVar5 == 0) {
          return -1;
        }
        iVar5 = *(int *)(param_2 + 0xb8);
        uVar1 = *(undefined2 *)(param_2 + 0xe2);
        if (iVar5 == 0) {
          pcVar3 = "WPS: No Serial Number received";
        }
        else {
          FUN_000208cc(2,"WPS: Serial Number",iVar5,uVar1);
          free(*(void **)(param_1 + 0x18));
          iVar5 = FUN_0001fd2a(iVar5,uVar1);
          *(int *)(param_1 + 0x18) = iVar5;
          if (iVar5 == 0) {
            return -1;
          }
          puVar4 = *(undefined4 **)(param_2 + 0x30);
          if (puVar4 == (undefined4 *)0x0) {
            pcVar3 = "WPS: No Primary Device Type received";
          }
          else {
            *(undefined4 *)(param_1 + 0x1c) = *puVar4;
            *(undefined4 *)(param_1 + 0x20) = puVar4[1];
            uVar2 = FUN_0007494c(param_1 + 0x1c,auStack_30,0x15);
            FUN_000204c8(2,"WPS: Primary Device Type: %s",uVar2);
            iVar5 = *(int *)(param_2 + 0xbc);
            uVar1 = *(undefined2 *)(param_2 + 0xe4);
            if (iVar5 != 0) {
              FUN_000208cc(2,"WPS: Device Name",iVar5,uVar1);
              free(*(void **)(param_1 + 8));
              iVar5 = FUN_0001fd2a(iVar5,uVar1);
              *(int *)(param_1 + 8) = iVar5;
              return -(uint)(iVar5 == 0);
            }
            pcVar3 = "WPS: No Device Name received";
          }
        }
      }
    }
  }
  FUN_000204c8(2,pcVar3);
  return -1;
}
