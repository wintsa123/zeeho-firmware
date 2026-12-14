// 功能：实现 mac_pwr_switch_sdio_8733b：处理相关业务逻辑；调用 pwr_seq_parser_87xx、init_adapter_dynamic_param_87xx，使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000c5980，根据条件分支处理。
// 名称：mac_pwr_switch_sdio_8733b
// 地址：0xc5840
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 mac_pwr_switch_sdio_8733b(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","mac_pwr_switch_sdio_8733b");
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]8733B pwr seq ver = %s\n",&_LC4);
  uVar1 = (**(code **)(iVar4 + 200))(param_1,0x10250080);
  *(undefined1 *)(param_1 + 0x1f2) = uVar1;
  iVar2 = (**(code **)(iVar4 + 0xd0))(param_1,0x80);
  if (iVar2 == 0xc078) {
    (**(code **)(iVar4 + 0xcc))(param_1,0x10250080,~*(byte *)(param_1 + 0x1f2) & 0x80);
  }
  (**(code **)(iVar4 + 200))(param_1,0x100);
  iVar2 = (**(code **)(iVar4 + 200))(param_1,0x100);
  *(uint *)(param_1 + 0x1a8) = (uint)(iVar2 != 0xea);
  if (param_2 == 1) {
    if (iVar2 != 0xea) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]power state unchange!!\n");
      return 0x5b;
    }
    uVar3 = (**(code **)(iVar4 + 0xd8))(param_1,0x10250014);
    (**(code **)(iVar4 + 0xdc))(param_1,0x10250014,0);
  }
  else {
    uVar3 = (**(code **)(iVar4 + 0xd8))(param_1,0x10250014);
    (**(code **)(iVar4 + 0xdc))(param_1,0x10250014,0);
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 0x218) = 1;
      iVar2 = pwr_seq_parser_87xx(param_1,&card_dis_flow_8733b);
      if (iVar2 != 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Handle power off cmd error\n");
        (**(code **)(iVar4 + 0xdc))(param_1,0x10250014,uVar3);
        return 0x1f;
      }
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      *(undefined1 *)(param_1 + 0x218) = 0;
      init_adapter_dynamic_param_87xx(param_1);
      goto LAB_000c5980;
    }
  }
  iVar2 = pwr_seq_parser_87xx(param_1,card_en_flow_8733b);
  if (iVar2 != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Handle power on cmd error\n");
    (**(code **)(iVar4 + 0xdc))(param_1,0x10250014,uVar3);
    return 0x1e;
  }
  *(undefined1 *)(param_1 + 0x20e) = 1;
  *(undefined4 *)(param_1 + 0x1a8) = 1;
LAB_000c5980:
  (**(code **)(iVar4 + 0xdc))(param_1,0x10250014,uVar3);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","mac_pwr_switch_sdio_8733b");
  return 0;
}
