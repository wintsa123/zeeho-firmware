// 功能：功能未能确认；可见对 calloc、__nmea_create_generator 的调用。
// 名称：__nmea_create_generator
// 地址：0x12e44
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void * __nmea_create_generator(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  switch(param_1) {
  case 0:
    pvVar2 = calloc(0x18,1);
    if (pvVar2 != (void *)0x0) {
      iVar3 = 0x1ac;
      iVar4 = 0x1a8;
      iVar5 = 0x1b8;
LAB_00012e6c:
      *(undefined4 *)((int)pvVar2 + 4) = *(undefined4 *)((int)&__DT_PLTGOT + iVar3);
      *(undefined4 *)((int)pvVar2 + 8) = *(undefined4 *)((int)&__DT_PLTGOT + iVar4);
      *(undefined4 *)((int)pvVar2 + 0xc) = *(undefined4 *)((int)&__DT_PLTGOT + iVar5);
      return pvVar2;
    }
    break;
  case 1:
  case 3:
    pvVar2 = calloc(0x18,1);
    if (pvVar2 != (void *)0x0) {
      iVar3 = 400;
      iVar4 = 0x1b4;
      iVar5 = 0x194;
      goto LAB_00012e6c;
    }
    break;
  case 2:
    pvVar2 = (void *)__nmea_create_generator(4);
    uVar1 = __nmea_create_generator(5,param_2);
    nmea_gen_add(pvVar2,uVar1);
    return pvVar2;
  case 4:
    pvVar2 = calloc(0x18,1);
    if (pvVar2 != (void *)0x0) {
      iVar3 = 0x1b0;
      iVar4 = 0x1bc;
      iVar5 = 0x1a4;
      goto LAB_00012e6c;
    }
    break;
  case 5:
    pvVar2 = calloc(0x18,1);
    if (pvVar2 != (void *)0x0) {
      *(code **)((int)pvVar2 + 4) = nmea_igen_pos_rmove_init;
      *(code **)((int)pvVar2 + 8) = nmea_igen_pos_rmove_loop;
      *(code **)((int)pvVar2 + 0x10) = nmea_igen_pos_rmove_destroy;
      return pvVar2;
    }
    break;
  default:
    return (void *)0x0;
  }
  nmea_error("Insufficient memory!");
  return (void *)0x0;
}
