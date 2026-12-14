// 功能：实现 CsrBtPbGetFolderStr：查询、读取或获取所需数据；调用 CsrStrLCat、CsrUtf82Ucs2ByteString、__stack_chk_fail，使用字符串 ".vcf"，并访问全局量 LAB_0015873e，根据条件分支处理。
// 名称：CsrBtPbGetFolderStr
// 地址：0x158678
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPbGetFolderStr(ushort param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 local_1032;
  char cStack_102c;
  undefined1 auStack_102b [4095];
  int local_2c;

  cStack_102c = '\0';
  uVar1 = param_1;
  local_2c = __stack_chk_guard;
  uVar2 = (uint)param_1;
joined_r0x001586d6:
  do {
    if (param_2 == uVar2) {
      uVar2 = 0;
      if (cStack_102c != '\0') {
        if ((param_3 != 0) && ((param_2 & 0xff00) != 0)) {
          CsrStrLCat(&cStack_102c,".vcf",0x1000);
        }
        uVar2 = CsrUtf82Ucs2ByteString(auStack_102b);
      }
LAB_0015873e:
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar2);
      }
      return;
    }
    local_1032._0_1_ = (byte)uVar1;
    uVar3 = (uint)(byte)local_1032;
    local_1032._1_1_ = (byte)(uVar1 >> 8);
    if (uVar3 != (param_2 & 0xff)) {
      if (local_1032._1_1_ == 0) {
        if ((int)(uVar3 << 0x1e) < 0) {
          local_1032 = uVar1 & 0xfffd;
          CsrStrLCat(&cStack_102c,0x2ffbdc,0x1000);
          CsrStrLCat(&cStack_102c,"..",0x1000);
          uVar1 = local_1032;
          uVar2 = (uint)local_1032;
        }
        else {
          uVar2 = uVar3 & 1;
          if ((uVar1 & 1) == 0) {
            if (uVar3 != 0) goto LAB_0015873e;
            if ((int)(param_2 << 0x1f) < 0) {
              local_1032 = 1;
              CsrStrLCat(&cStack_102c,0x2ffbdc,0x1000);
              CsrStrLCat(&cStack_102c,&DAT_00312404,0x1000);
              uVar1 = local_1032;
              uVar2 = 1;
            }
            else {
              local_1032 = 2;
              CsrStrLCat(&cStack_102c,0x2ffbdc,0x1000);
              CsrStrLCat(&cStack_102c,0x2ffcc8,0x1000);
              uVar1 = local_1032;
              uVar2 = 2;
            }
          }
          else if ((param_2 & 1) == 0) {
            local_1032 = 0;
            CsrStrLCat(&cStack_102c,0x2ffbdc,0x1000);
            CsrStrLCat(&cStack_102c,"..",0x1000);
            uVar1 = local_1032;
            uVar2 = 0;
          }
          else {
            local_1032 = uVar1 | 2;
            CsrStrLCat(&cStack_102c,0x2ffbdc,0x1000);
            CsrStrLCat(&cStack_102c,0x2ffcc8,0x1000);
            uVar1 = local_1032;
            uVar2 = (uint)local_1032;
          }
        }
      }
      else {
LAB_0015875a:
        local_1032 = uVar1 & 0xff;
        CsrStrLCat(&cStack_102c,0x2ffbdc,0x1000);
        CsrStrLCat(&cStack_102c,"..",0x1000);
        uVar1 = local_1032;
        uVar2 = (uint)local_1032;
      }
      goto joined_r0x001586d6;
    }
    if ((uint)local_1032._1_1_ == param_2 >> 8) {
      uVar2 = 0;
      goto LAB_0015873e;
    }
    if (local_1032._1_1_ != 0) goto LAB_0015875a;
    uVar1 = (ushort)param_2;
    CsrStrLCat(&cStack_102c,0x2ffbdc,0x1000);
    CsrStrLCat(&cStack_102c,(&PTR_DAT_00465428)[(param_2 >> 8) - 1],0x1000);
    uVar2 = param_2;
  } while( true );
}
