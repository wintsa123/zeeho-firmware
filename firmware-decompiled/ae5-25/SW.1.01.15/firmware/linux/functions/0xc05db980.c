// 功能：HID 函数 ep0 控制请求处理：处理 GET_DESCRIPTOR（HID 报告描述符）以及 SET_REPORT/GET_REPORT/SET_IDLE/GET_IDLE 等类请求，拷贝报告描述符或读写报告数据，未知请求返回 -ENOTSUPP。
// 名称：hidg_setup
// 地址：0xc05db980
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05dbaea) */

int hidg_setup(int param_1,ushort *param_2)

{
  ushort uVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  size_t __n;
  int *piVar12;
  bool bVar13;

  uVar1 = param_2[1];
  piVar12 = *(int **)(*(int *)(param_1 + 0x18) + 0x1c);
  __n = (size_t)param_2[3];
  puVar11 = (undefined4 *)piVar12[1];
  uVar6 = *param_2 << 8 | *param_2 >> 8;
  if (uVar6 == 0x8106) {
    if (uVar1 >> 8 == 0x21) {
      printk(&DAT_c0778278,"hidg_setup");
      sVar2 = 9;
      if (__n < 10) {
        sVar2 = __n;
      }
      __n = sVar2;
      mmiocpy((void *)*puVar11,&DAT_c082a7c8,__n);
    }
    else {
      if (uVar1 >> 8 != 0x22) {
        printk(&DAT_c07782c4,"hidg_setup");
        return -0x5f;
      }
      printk(&DAT_c077829c,"hidg_setup");
      puVar8 = (undefined4 *)*puVar11;
      puVar10 = &DAT_c06f24f8;
      do {
        puVar9 = puVar8 + 4;
        uVar4 = puVar10[1];
        uVar5 = puVar10[2];
        uVar7 = puVar10[3];
        bVar13 = puVar10 != (undefined4 *)&DAT_c06f2518;
        *puVar8 = *puVar10;
        puVar8[1] = uVar4;
        puVar8[2] = uVar5;
        puVar8[3] = uVar7;
        puVar8 = puVar9;
        puVar10 = puVar10 + 4;
      } while (bVar13);
      *(undefined2 *)puVar9 = 0xc0c0;
      if (0x31 < __n) {
        __n = 0x32;
      }
    }
  }
  else {
    if (uVar6 < 0x8107) {
      if (uVar6 == 0x2109) {
        printk(&DAT_c0778238,"hidg_setup",param_2[3]);
        puVar11[8] = param_1 + -0x60;
        puVar11[7] = 0xc05da6f9;
        return -0x5f;
      }
      if (uVar6 != 0x210b) goto LAB_c05dbb58;
      printk(&DAT_c0778258,"hidg_setup",uVar1);
      if (1 < uVar1) {
        return -0x5f;
      }
    }
    else {
      if (uVar6 != 0xa101) {
        if (uVar6 == 0xa103) {
          printk(&DAT_c0778224,"hidg_setup");
          return -0x5f;
        }
LAB_c05dbb58:
        printk(&DAT_c07782ec,"hidg_setup",*(undefined1 *)((int)param_2 + 1));
        return -0x5f;
      }
      printk(&DAT_c0778210,"hidg_setup");
      if (__n != 0) {
        __memzero(*puVar11,__n);
        goto LAB_c05db9d8;
      }
    }
    __n = 0;
  }
LAB_c05db9d8:
  puVar11[1] = __n;
  *(byte *)((int)puVar11 + 0x1a) = *(byte *)((int)puVar11 + 0x1a) & 0xfd;
  iVar3 = usb_ep_queue(*(undefined4 *)(*piVar12 + 0x18),puVar11,0x2080020);
  if (iVar3 < 0) {
    printk(&DAT_c0778308,"hidg_setup",uVar1);
  }
  return iVar3;
}
