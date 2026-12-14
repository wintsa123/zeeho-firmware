// 功能：实现 sbc_decoder_extract_sbc_header：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "Invalid sync word"，并访问全局量 DAT_00000004，根据条件分支处理。
// 名称：sbc_decoder_extract_sbc_header
// 地址：0x2f5974
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_decoder_extract_sbc_header(uint *param_1,byte *param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;

  iVar3 = __stack_chk_guard;
  cVar1 = *param_3;
  if (cVar1 == -100 || cVar1 == -0x53) {
    if (cVar1 == -0x53) {
      *param_2 = 0;
      param_1 = (uint *)&DAT_00000004;
      param_2[2] = 0;
      param_2[4] = 0;
      param_2[6] = 0x1a;
      param_2[1] = 0xf;
      param_2[5] = 8;
      param_2[3] = 1;
    }
    else {
      bVar2 = param_3[1];
      uVar5 = (uint)bVar2;
      uVar7 = (uVar5 & 0xf) >> 2;
      param_2[2] = (byte)uVar7;
      *param_2 = bVar2 >> 6;
      param_2[4] = (byte)((uVar5 & 3) >> 1);
      bVar6 = (char)((uVar5 & 0x3f) >> 4) * '\x04';
      bVar2 = bVar6 + 4;
      if (uVar7 == 0) {
        bVar6 = 1;
      }
      param_2[6] = param_3[2];
      if (uVar7 != 0) {
        bVar6 = 2;
      }
      param_2[3] = bVar6;
      if (uVar7 != 3) {
        param_1 = (uint *)&DAT_00000004;
      }
      param_2[1] = bVar2;
      param_2[5] = (byte)(4 << (uVar5 & 1));
      if (uVar7 == 3) {
        *param_1 = (uint)(byte)param_3[4];
        if (param_2[5] == 8) {
          param_1 = (uint *)0x5;
        }
        else {
          param_1 = (uint *)&DAT_00000004;
        }
      }
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"Invalid sync word");
    }
    param_1 = (uint *)0x0;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
