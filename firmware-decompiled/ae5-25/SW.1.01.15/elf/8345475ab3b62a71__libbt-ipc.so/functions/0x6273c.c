// 功能：创建 RFCOMM 服务记录：校验通道与服务器号，生成带唯一句柄、RFCOMM 通道属性及通道号字符串的记录并注册。
// 名称：sdp_create_rfcomm_service
// 地址：0x6273c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int sdp_create_rfcomm_service
              (int param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 != 0 && param_1 != 0) {
LAB_0006275c:
    do {
      iVar3 = DAT_0015a348;
      DAT_0015a348 = iVar3 + 1;
      if (DAT_0015a344 != (int *)0x0) {
        piVar2 = DAT_0015a344;
        do {
          if (piVar2[1] == iVar3) goto LAB_0006275c;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    } while (iVar3 == 0);
    *param_5 = 0x9000036;
    param_5[1] = &DAT_000a0000;
    *(undefined2 *)(param_5 + 2) = 0;
    *(undefined1 *)((int)param_5 + 10) = 0;
    memcpy((void *)((int)param_5 + 0xb),param_3,param_4);
    big_endian_store_16(param_5,1,param_4 + 8 & 0xffff);
    big_endian_store_32(param_5,7,iVar3);
    *(char *)((int)param_5 + param_2 + 0xb) = (char)param_1;
    if (param_1 - 1U < 7) {
      *(char *)((int)param_5 + param_4 + 10) = (char)param_1 + '0';
    }
    iVar1 = FUN_00061e84(param_5);
    if (iVar1 == 0) {
      return iVar3;
    }
  }
  return 0;
}
