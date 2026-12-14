// 功能：实现 sdio_reg_rn_87xx：处理相关业务逻辑；调用 cnv_to_sdio_bus_offset_87xx，使用字符串 "[ERR]offset 0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：sdio_reg_rn_87xx
// 地址：0xc2e6c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int sdio_reg_rn_87xx(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_24;

  local_24 = param_2;
  if ((param_2 & 0xffff0000) == 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]offset 0x%x\n",param_2);
    iVar1 = 0x17;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1f8);
    iVar1 = cnv_to_sdio_bus_offset_87xx(param_1,&local_24);
    if (iVar1 == 0) {
      if ((*(char *)(param_1 + 0x218) == '\x01') || (*(int *)(param_1 + 0x1a8) == 0)) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]power off\n");
        iVar1 = 0x17;
      }
      else if ((iVar2 - 1U < 2) && ((param_3 & 3) != 0)) {
        if (*(char *)(param_1 + 0x210) == '\x01') {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]reg_rn !align,addr 0x%x,siz %d\n",
                     local_24,param_3);
          *(int *)(param_1 + 0x228) = *(int *)(param_1 + 0x228) + 1;
        }
        iVar3 = (param_3 & 0xfffffffc) + 4;
        iVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))
                          (*(undefined4 *)(param_1 + 0xfc),iVar3);
        if (iVar2 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc!!\n");
          iVar1 = 4;
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
                    (*(undefined4 *)(param_1 + 0xfc),iVar2,0,iVar3);
          (**(code **)(*(int *)(param_1 + 0x108) + 0x10))
                    (*(undefined4 *)(param_1 + 0xfc),local_24,iVar3,iVar2);
          (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                    (*(undefined4 *)(param_1 + 0xfc),param_4,iVar2,param_3);
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar2,iVar3);
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x10))
                  (*(undefined4 *)(param_1 + 0xfc),local_24,param_3,param_4);
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]convert offset\n");
    }
  }
  return iVar1;
}
