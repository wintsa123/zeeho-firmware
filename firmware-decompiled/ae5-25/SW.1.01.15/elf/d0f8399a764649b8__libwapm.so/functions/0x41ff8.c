// 功能：实现 AddModuleAndId：中止执行流程或报告断言失败；调用 webrtc::TraceImpl::AddModuleAndId、sprintf、__assert_fail，使用字符串 "VOICE:%11ld;"，并访问全局量 LAB_000420a2，按多分支选择处理路径。
// 名称：AddModuleAndId
// 地址：0x41ff8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::AddModuleAndId(char*, webrtc::TraceModule, int) const */

undefined4 __thiscall
webrtc::TraceImpl::AddModuleAndId
          (undefined4 param_1_00,char *param_1,undefined4 param_3,uint param_4)

{
  char *pcVar1;
  uint __line;

  if (param_4 == 0xffffffff) {
    switch(param_3) {
    case 1:
      pcVar1 = "       VOICE:%11ld;";
      break;
    case 2:
      pcVar1 = "       VIDEO:%11ld;";
      break;
    case 3:
      pcVar1 = "     UTILITY:%11ld;";
      break;
    case 4:
      pcVar1 = "    RTP/RTCP:%11ld;";
      break;
    case 5:
      pcVar1 = "   TRANSPORT:%11ld;";
      break;
    case 6:
      pcVar1 = "        SRTP:%11ld;";
      break;
    case 7:
      pcVar1 = "AUDIO CODING:%11ld;";
      break;
    case 8:
      pcVar1 = " AUDIO MIX/S:%11ld;";
      break;
    case 9:
      pcVar1 = " AUDIO MIX/C:%11ld;";
      break;
    case 10:
      pcVar1 = "        FILE:%11ld;";
      break;
    case 0xb:
      pcVar1 = "  AUDIO PROC:%11ld;";
      break;
    default:
      __line = 0x153;
      goto LAB_000420a2;
    case 0x10:
      pcVar1 = "VIDEO CODING:%11ld;";
      break;
    case 0x11:
      pcVar1 = "   VIDEO MIX:%11ld;";
      break;
    case 0x12:
      pcVar1 = "AUDIO DEVICE:%11ld;";
      break;
    case 0x14:
      pcVar1 = "VIDEO RENDER:%11ld;";
      break;
    case 0x15:
      pcVar1 = "VIDEO CAPTUR:%11ld;";
      break;
    case 0x16:
      pcVar1 = "  VIDEO PROC:%11ld;";
    }
    sprintf(param_1,pcVar1,0xffffffff,0xffffffff,0xffffffff);
  }
  else {
    switch(param_3) {
    case 1:
      pcVar1 = "       VOICE:%5ld %5ld;";
      break;
    case 2:
      pcVar1 = "       VIDEO:%5ld %5ld;";
      break;
    case 3:
      pcVar1 = "     UTILITY:%5ld %5ld;";
      break;
    case 4:
      pcVar1 = "    RTP/RTCP:%5ld %5ld;";
      break;
    case 5:
      pcVar1 = "   TRANSPORT:%5ld %5ld;";
      break;
    case 6:
      pcVar1 = "        SRTP:%5ld %5ld;";
      break;
    case 7:
      pcVar1 = "AUDIO CODING:%5ld %5ld;";
      break;
    case 8:
      pcVar1 = " AUDIO MIX/S:%5ld %5ld;";
      break;
    case 9:
      pcVar1 = " AUDIO MIX/C:%5ld %5ld;";
      break;
    case 10:
      pcVar1 = "        FILE:%5ld %5ld;";
      break;
    case 0xb:
      pcVar1 = "  AUDIO PROC:%5ld %5ld;";
      break;
    default:
      __line = 0x119;
LAB_000420a2:
                    /* WARNING: Subroutine does not return */
      __assert_fail("false","src/system_wrappers/source/trace_impl.cc",__line,
                    "WebRtc_Word32 webrtc::TraceImpl::AddModuleAndId(char*, webrtc::TraceModule, WebRtc_Word32) const"
                   );
    case 0x10:
      pcVar1 = "VIDEO CODING:%5ld %5ld;";
      break;
    case 0x11:
      pcVar1 = "   VIDEO MIX:%5ld %5ld;";
      break;
    case 0x12:
      pcVar1 = "AUDIO DEVICE:%5ld %5ld;";
      break;
    case 0x14:
      pcVar1 = "VIDEO RENDER:%5ld %5ld;";
      break;
    case 0x15:
      pcVar1 = "VIDEO CAPTUR:%5ld %5ld;";
      break;
    case 0x16:
      pcVar1 = "  VIDEO PROC:%5ld %5ld;";
    }
    sprintf(param_1,pcVar1,(int)param_4 >> 0x10,param_4 & 0xffff,param_4);
  }
  return 0x19;
}
