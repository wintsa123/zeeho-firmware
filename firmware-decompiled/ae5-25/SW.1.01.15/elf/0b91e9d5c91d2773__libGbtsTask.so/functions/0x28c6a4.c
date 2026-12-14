// 功能：实现 CsrBtUtilSdpExtractServiceClassIdList：查询、读取或获取所需数据；调用 CsrBtUtilSdpExtractUint、CsrBtUtilSdpExtractDataElementSequence、CsrBtUtilSdpExtractUintRuuidlen、CsrPmemAlloc、ap_is_log_enable，使用字符串 " xxxxxxxxxxxxxxxxxxxxx malloc err xxxxxxxxxxx…"，并访问全局量 LAB_0028c6de，…
// 名称：CsrBtUtilSdpExtractServiceClassIdList
// 地址：0x28c6a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpExtractServiceClassIdList
               (int param_1,uint param_2,ushort *param_3,undefined4 *param_4,undefined2 *param_5)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  char local_5b;
  ushort local_5a;
  int local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  int local_2c;

  uVar5 = 0;
  local_2c = __stack_chk_guard;
  local_58 = 0;
  local_54 = 0;
  iVar1 = CsrBtUtilSdpExtractUint(param_1,param_2,&local_58,&local_5a,0);
  if ((iVar1 == 1) && (local_58 == 1)) {
    uVar2 = (uint)local_5a;
    uVar7 = param_2 - uVar2 & 0xffff;
    if (uVar2 < param_2) {
      do {
        while( true ) {
          iVar1 = CsrBtUtilSdpExtractDataElementSequence(param_1 + uVar2,uVar7,&local_54,&local_5a);
          if (iVar1 != 1) goto LAB_0028c6de;
          uVar4 = 0;
          *param_3 = 0;
          uVar3 = uVar2 + local_5a;
          *param_4 = 0;
          uVar2 = uVar3 & 0xffff;
          uVar7 = param_2 - uVar2 & 0xffff;
          if (local_54 == 0) break;
          local_50 = 0;
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          local_5b = '\0';
          if (param_2 <= uVar2) goto LAB_0028c6de;
          do {
            iVar1 = CsrBtUtilSdpExtractUintRuuidlen
                              (param_1 + uVar2,uVar7,&local_50,&local_5a,0,&local_5b);
            if (iVar1 != 1) break;
            uVar7 = (uint)(ushort)(*param_3 * 0x11);
            __dest = (void *)CsrPmemAlloc(uVar7 + 0x11);
            if (((__dest == (void *)0x0) && (iVar1 = ap_is_log_enable(), iVar1 != 0)) &&
               (iVar1 = get_log_level(), 0 < iVar1)) {
              __android_log_print(6,&DAT_002fd634,
                                  "\nxxxxxxxxxxxxxxxxxxxxx malloc err xxxxxxxxxxxxxxx\n");
            }
            if ((uVar7 != 0) && ((void *)*param_4 != (void *)0x0)) {
              memcpy(__dest,(void *)*param_4,uVar7);
            }
            if (local_5b == '\0') {
              uVar6 = 1;
            }
            else if (local_5b == '\x01') {
LAB_0028c854:
              uVar6 = 2;
            }
            else if (local_5b == '\x02') {
              uVar6 = 4;
            }
            else {
              if (local_5b != '\x04') goto LAB_0028c854;
              uVar6 = 0x10;
            }
            local_40 = CONCAT31((int3)local_50,uVar6);
            uStack_3c._1_3_ = (undefined3)local_4c;
            uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(local_50 >> 0x18));
            uStack_38._1_3_ = (undefined3)local_48;
            uStack_38 = CONCAT31(uStack_38._1_3_,(char)((uint)local_4c >> 0x18));
            uStack_34._1_3_ = (undefined3)local_44;
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)((uint)local_48 >> 0x18));
            uStack_30 = (undefined1)((uint)local_44 >> 0x18);
            iVar1 = (uint)*param_3 * 0x11;
            *(undefined4 *)((int)__dest + iVar1) = local_40;
            *(undefined4 *)((int)__dest + iVar1 + 4) = uStack_3c;
            *(undefined4 *)((int)__dest + iVar1 + 8) = uStack_38;
            *(undefined4 *)((int)__dest + iVar1 + 0xc) = uStack_34;
            *(undefined1 *)((int)__dest + iVar1 + 0x10) = uStack_30;
            uVar3 = uVar2 + local_5a;
            uVar5 = *param_4;
            uVar2 = uVar3 & 0xffff;
            *param_3 = *param_3 + 1;
            uVar4 = uVar4 + local_5a & 0xffff;
            CsrPmemFree(uVar5);
            local_58 = 0;
            uVar7 = param_2 - uVar2 & 0xffff;
            *param_4 = __dest;
            *param_5 = (short)uVar3;
            if (param_2 <= uVar2) {
              uVar5 = 1;
              break;
            }
            uVar5 = 1;
          } while (uVar4 < local_54);
          if (param_2 <= uVar2) goto LAB_0028c6de;
        }
        *param_5 = (short)uVar3;
      } while (uVar2 < param_2);
    }
  }
LAB_0028c6de:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
