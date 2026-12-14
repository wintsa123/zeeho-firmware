// 功能：实现 a2dp_set_playing_connection：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、a2dp_get_connection、__tls_get_addr，使用字符串 "%s,av stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：a2dp_set_playing_connection
// 地址：0x11d814
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void a2dp_set_playing_connection(uint *param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  iVar3 = __stack_chk_guard;
  iVar5 = Av2Instance;
  if (Av2Instance == 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s,av stack not start","a2dp_set_playing_connection");
      uVar6 = 0;
      goto LAB_0011d860;
    }
  }
  else if (param_1 != (uint *)0x0) {
    uVar4 = a2dp_get_connection();
    if (uVar4 != 0xff) {
      bVar1 = *(byte *)(iVar5 + 0x11);
      if (bVar1 == uVar4) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          uVar2 = *(ushort *)((int)param_1 + 6);
          iVar5 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar5 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
                   *param_1);
          __android_log_print(6,&DAT_002fd634,"%s %s:%d already selected",
                              "a2dp_set_playing_connection",(char *)(iVar5 + 0x8c),(uint)bVar1);
          uVar6 = 1;
          goto LAB_0011d860;
        }
      }
      else {
        if (*(char *)(uVar4 * 0x30 + iVar5 + 0x25) != '\x03') {
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
            __android_log_print(6,&DAT_002fd634,"%s not streaming","a2dp_set_playing_connection");
            uVar6 = 0;
            goto LAB_0011d860;
          }
          goto LAB_0011d85e;
        }
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,"start select play connection %d",uVar4);
        }
        if (*(byte *)(iVar5 + 0x11) < 3) {
          iVar7 = ap_is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
            __android_log_print(4,&DAT_002fd634,"stop %d",*(undefined1 *)(iVar5 + 0x11));
          }
          *(byte *)(iVar5 + 0x10) = *(byte *)(iVar5 + 0x11);
          (**(code **)(*(int *)(iVar5 + 0xc4) + 0x1c))
                    ((uint)*(byte *)(iVar5 + 0x11) * 0x30 + iVar5 + 0x44);
        }
        iVar7 = *(int *)(iVar5 + 0xc4);
        *(char *)(Av2Instance + 0x10) = (char)uVar4;
        iVar8 = (uint)*(byte *)(iVar5 + 0x10) * 0x30 + iVar5 + 0x44;
        (**(code **)(iVar7 + 0x1c))(iVar8);
        (**(code **)(*(int *)(iVar5 + 0xc4) + 0x10))(iVar8);
        (**(code **)(*(int *)(iVar5 + 0xc4) + 0x18))(iVar8);
      }
      uVar6 = 1;
      goto LAB_0011d860;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar5 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
               *param_1);
      __android_log_print(6,&DAT_002fd634,"%s error, not connected %s","a2dp_set_playing_connection"
                          ,(char *)(iVar5 + 0x8c));
    }
  }
LAB_0011d85e:
  uVar6 = 0;
LAB_0011d860:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
