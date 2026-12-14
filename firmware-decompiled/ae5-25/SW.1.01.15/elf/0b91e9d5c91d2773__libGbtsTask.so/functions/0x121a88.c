// 功能：实现 HfGetAtToken：查询、读取或获取所需数据；调用 FUN_001219fc、__stack_chk_fail，使用字符串 "ERROR"，并访问全局量 DAT_003095e4，按多分支选择处理路径。
// 名称：HfGetAtToken
// 地址：0x121a88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void HfGetAtToken(undefined1 *param_1,undefined4 *param_2,short *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_24 [2];
  int local_1c;

  local_1c = __stack_chk_guard;
  *param_3 = 0;
  local_24[0] = param_1;
  do {
    switch(*local_24[0]) {
    case 9:
    case 10:
    case 0xd:
    case 0x20:
      *param_3 = *param_3 + 1;
      local_24[0] = local_24[0] + 1;
      break;
    default:
      iVar1 = FUN_001219fc("ERROR",local_24,param_3,5);
      if (iVar1 == 0) {
        iVar1 = FUN_001219fc(&DAT_003095e4,local_24,param_3,2);
        if (iVar1 == 0) {
          iVar1 = FUN_001219fc("+CGMI:",local_24,param_3,6);
          if (iVar1 == 0) {
            iVar1 = FUN_001219fc("+CGMM:",local_24,param_3,6);
            if (iVar1 == 0) {
              iVar1 = FUN_001219fc(&DAT_003095f8,local_24,param_3,9);
              if (iVar1 == 0) {
                iVar1 = FUN_001219fc("+XAPL=iPhone,",local_24,param_3,0xd);
                if (iVar1 == 0) {
                  iVar1 = FUN_001219fc("+CCLK:",local_24,param_3,6);
                  if (iVar1 == 0) {
                    uVar2 = 0xff;
                  }
                  else {
                    uVar2 = 0x44;
                  }
                }
                else {
                  uVar2 = 0x42;
                }
              }
              else {
                uVar2 = 0x43;
              }
            }
            else {
              uVar2 = 0x41;
            }
          }
          else {
            uVar2 = 0x40;
          }
        }
        else {
          uVar2 = 0x32;
        }
      }
      else {
        uVar2 = 0x33;
      }
      *param_2 = local_24[0];
      if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar2);
      }
      return;
    }
  } while( true );
}
