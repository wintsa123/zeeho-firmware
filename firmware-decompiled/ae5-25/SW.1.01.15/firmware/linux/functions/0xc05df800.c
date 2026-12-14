// 功能：SuperSpeed USB 端点自动配置：按端点描述符类型/方向在 UDC 端点表中用 find_ep 搜索空闲端点，调用 ep_matches_part_0 校验匹配，特别处理 net2280、goku_udc、sunplus_udc 等控制器的端点数量与命名限制，成功设置端点 maxpacket 等字段并返回端点指针，失败返回 NULL。
// 名称：usb_ep_autoconfig_ss
// 地址：0xc05df800
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05df9f6) */
/* WARNING: Removing unreachable block (ram,0xc05df9c8) */

int * usb_ep_autoconfig_ss(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  char *pcVar6;
  char cVar7;

  pcVar6 = *(char **)(param_1 + 0x30);
  bVar1 = *(byte *)(param_2 + 3);
  bVar5 = bVar1 & 3;
  iVar2 = strcmp("net2280",pcVar6);
  if (iVar2 == 0) {
    if (bVar5 == 3) {
      piVar3 = (int *)find_ep(param_1,&DAT_c0779238);
      if (((piVar3 != (int *)0x0) && (*piVar3 == 0)) &&
         (iVar2 = ep_matches_part_0(param_1,piVar3,param_2,param_3,param_4), iVar2 != 0))
      goto LAB_c05df87a;
      piVar3 = (int *)find_ep(param_1,&DAT_c0779240);
    }
    else {
      iVar2 = strcmp("goku_udc",pcVar6);
      if (iVar2 != 0) goto LAB_c05df836;
LAB_c05df89c:
      if ((bVar5 != 2) || (-1 < *(char *)(param_2 + 2))) goto LAB_c05df84a;
      piVar3 = (int *)find_ep(param_1,"ep2-bulk");
    }
joined_r0xc05df8ea:
    if (((piVar3 != (int *)0x0) && (*piVar3 == 0)) &&
       (iVar2 = ep_matches_part_0(param_1,piVar3,param_2,param_3,param_4), iVar2 != 0))
    goto LAB_c05df87a;
  }
  else {
    iVar2 = strcmp("goku_udc",pcVar6);
    if (iVar2 == 0) {
      if (bVar5 != 3) goto LAB_c05df89c;
      piVar3 = (int *)find_ep(param_1,"ep3-bulk");
      goto joined_r0xc05df8ea;
    }
LAB_c05df836:
    iVar2 = strcmp("sunplus_udc",pcVar6);
    if (iVar2 == 0) {
      printk("wei ep type%d config\n",bVar5);
      if (bVar5 == 2) {
        bVar1 = *(byte *)(param_2 + 6);
        cVar7 = 0xdb < bVar1;
        if (bVar1 == 0xdc) {
          find_ep(param_1,"ep8in-bulk");
LAB_c05df952:
          pcVar6 = (char *)((int)*(char *)(param_2 + 2) >> 0x20 & 0xc0777a68);
          if (cVar7 == '\0') {
            pcVar6 = "ep11out-bulk";
          }
          piVar3 = (int *)find_ep(param_1,pcVar6);
        }
        else if (bVar1 == 0xdb) {
          piVar3 = (int *)find_ep(param_1,(int)*(char *)(param_2 + 2) >> 0x20 & 0xc0777ab4);
        }
        else {
          cVar7 = bVar1 != 0;
          if (bVar1 != 1) goto LAB_c05df952;
          piVar3 = (int *)find_ep(param_1,(int)*(char *)(param_2 + 2) >> 0x20 & 0xc0777ab4);
          *(undefined1 *)(param_2 + 6) = 0;
        }
joined_r0xc05dfa02:
        if (((piVar3 != (int *)0x0) && (*piVar3 == 0)) &&
           (iVar2 = ep_matches_part_0(param_1,piVar3,param_2,param_3), iVar2 != 0))
        goto LAB_c05df87a;
      }
      else {
        if (bVar5 == 3) {
          piVar3 = (int *)find_ep(param_1,"ep3in-int");
          goto joined_r0xc05dfa02;
        }
        if (bVar5 == 1) {
          pcVar6 = (char *)((int)*(char *)(param_2 + 2) >> 0x20 & 0xc0777a98);
          if ((bVar1 & 3) == 0) {
            pcVar6 = "ep12-iso";
          }
          piVar3 = (int *)find_ep(param_1,pcVar6);
          goto joined_r0xc05dfa02;
        }
      }
      printk(&DAT_c0779278,"usb_ep_autoconfig_ss");
    }
  }
LAB_c05df84a:
  piVar4 = *(int **)(param_1 + 0x1c);
  while( true ) {
    if ((int *)(param_1 + 0x1c) == piVar4) {
      return (int *)0x0;
    }
    piVar3 = piVar4 + -3;
    if ((*piVar3 == 0) && (iVar2 = ep_matches_part_0(param_1,piVar3,param_2,param_3), iVar2 != 0))
    break;
    piVar4 = (int *)*piVar4;
  }
LAB_c05df87a:
  piVar3[9] = 0;
  piVar3[10] = 0;
  return piVar3;
}
