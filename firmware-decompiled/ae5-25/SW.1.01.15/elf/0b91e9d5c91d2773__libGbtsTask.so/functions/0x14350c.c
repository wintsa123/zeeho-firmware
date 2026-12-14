// 功能：实现 spp_get_addr_by_connection：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__tls_get_addr、snprintf、__android_log_print，使用字符串 "%04X%02X%06X"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：spp_get_addr_by_connection
// 地址：0x14350c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_get_addr_by_connection(int param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(sppAppInstData + param_1 * 4);
  if (*(byte *)(iVar5 + 0x19) < 3) {
    uVar3 = 0;
  }
  else {
    uVar4 = *(uint *)(iVar5 + 0x38);
    *param_2 = *(uint *)(iVar5 + 0x34);
    param_2[1] = uVar4;
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      uVar1 = *(ushort *)((int)param_2 + 6);
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar5 + 300),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_2[1],*param_2
              );
      __android_log_print(4,&DAT_002fd634,"%s device(%s)","spp_get_addr_by_connection",
                          (char *)(iVar5 + 300));
    }
    uVar3 = 1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
