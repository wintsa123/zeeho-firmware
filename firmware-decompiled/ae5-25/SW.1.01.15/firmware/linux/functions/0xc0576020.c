// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：gckOS_DebugStatus2Name
// 地址：0xc0576020
// 组件：Linux
// 反编译器：Ghidra 12.2

char * gckOS_DebugStatus2Name(int param_1)

{
  char *pcVar1;

  if (param_1 < 0x12) {
    if (-0x1d < param_1) {
      switch(param_1) {
      case 0:
        return "gcvSTATUS_OK";
      case 1:
        return "gcvSTATUS_TRUE";
      case 2:
        return "gcvSTATUS_NO_MORE_DATA";
      case 3:
        return "gcvSTATUS_CACHED";
      case 4:
        return "gcvSTATUS_MIPMAP_TOO_LARGE";
      case 5:
        return "gcvSTATUS_NAME_NOT_FOUND";
      case 6:
        return "gcvSTATUS_NOT_OUR_INTERRUPT";
      case 7:
        return "gcvSTATUS_MISMATCH";
      case 8:
        return "gcvSTATUS_MIPMAP_TOO_SMALL";
      case 9:
        return "gcvSTATUS_LARGER";
      case 10:
        return "gcvSTATUS_SMALLER";
      case 0xb:
        return "gcvSTATUS_CHIP_NOT_READY";
      case 0xc:
        return "gcvSTATUS_NEED_CONVERSION";
      case 0xd:
        return "gcvSTATUS_SKIP";
      case 0xe:
        return "gcvSTATUS_DATA_TOO_LARGE";
      case 0xf:
        return "gcvSTATUS_INVALID_CONFIG";
      case 0x10:
        return "gcvSTATUS_CHANGED";
      case 0x11:
        return "gcvSTATUS_NOT_SUPPORT_DITHER";
      case -0x1b:
        return "gcvSTATUS_DEVICE";
      case -0x1a:
        return "gcvSTATUS_INTERRUPTED";
      case -0x19:
        return "gcvSTATUS_LOCKED";
      case -0x18:
        return "gcvSTATUS_VERSION_MISMATCH";
      case -0x17:
        return "gcvSTATUS_TIMER_OVERFLOW";
      case -0x16:
        return "gcvSTATUS_GPU_NOT_RESPONDING";
      case -0x15:
        return "gcvSTATUS_INVALID_REQUEST";
      case -0x14:
        return "gcvSTATUS_NOT_ALIGNED";
      case -0x13:
        return "gcvSTATUS_NOT_FOUND";
      case -0x12:
        return "gcvSTATUS_INVALID_MIPMAP";
      case -0x11:
        return "gcvSTATUS_INVALID_DATA";
      case -0x10:
        return "gcvSTATUS_OUT_OF_RESOURCES";
      case -0xf:
        return "gcvSTATUS_TIMEOUT";
      case -0xe:
        return "gcvSTATUS_MORE_DATA";
      case -0xd:
        return "gcvSTATUS_NOT_SUPPORTED";
      case -0xc:
        return "gcvSTATUS_INTERFACE_ERROR";
      case -0xb:
        return "gcvSTATUS_BUFFER_TOO_SMALL";
      case -10:
        return "gcvSTATUS_TOO_COMPLEX";
      case -9:
        return "gcvSTATUS_CONTEXT_LOSSED";
      case -8:
        return "gcvSTATUS_INVALID_ADDRESS";
      case -7:
        return "gcvSTATUS_GENERIC_IO";
      case -6:
        return "gcvSTATUS_HEAP_CORRUPTED";
      case -5:
        return "gcvSTATUS_MEMORY_UNLOCKED";
      case -4:
        return "gcvSTATUS_MEMORY_LOCKED";
      case -3:
        return "gcvSTATUS_OUT_OF_MEMORY";
      case -2:
        return "gcvSTATUS_INVALID_OBJECT";
      case -1:
        return "gcvSTATUS_INVALID_ARGUMENT";
      default:
        return "gcvSTATUS_NOT_MULTI_PIPE_ALIGNED";
      }
    }
    if (param_1 < -999) {
      if (param_1 < -0x3ff) {
        if (param_1 == -0x7d1) {
          return "gcvSTATUS_COMPILER_FE_PARSER_ERROR";
        }
        if (param_1 == -2000) {
          pcVar1 = "gcvSTATUS_COMPILER_FE_PREPROCESSOR_ERROR";
        }
        else {
          pcVar1 = "nil";
        }
        return pcVar1;
      }
      switch(param_1) {
      case -0x3ff:
        return "gcvSTATUS_TOO_MANY_SAMPLER";
      case -0x3fd:
        return "gcvSTATUS_NOT_SUPPORT_INTEGER";
      case -0x3fc:
        return "gcvSTATUS_NOT_SUPPORT_CL";
      case -0x3fb:
        return "gcvSTATUS_TOO_MANY_INPUT";
      case -0x3fa:
        return "gcvSTATUS_TOO_MANY_OUTPUT";
      case -0x3f9:
        return "gcvSTATUS_SSBO_MISMATCH";
      case -0x3f8:
        return "gcvSTATUS_TOO_MANY_INSTRUCTION";
      case -0x3f7:
        return "gcvSTATUS_SHADER_VERSION_MISMATCH";
      case -0x3f6:
        return "gcvSTATUS_LINK_LIB_ERROR";
      case -0x3f5:
        return "gcvSTATUS_CS_NO_WORKGROUP_SIZE";
      case -0x3f4:
        return "gcvSTATUS_LINK_INVALID_SHADERS";
      case -0x3f3:
        return "gcvSTATUS_TOO_MANY_SHADERS";
      case -0x3f2:
        return "gcvSTATUS_UNSAT_LIB_SYMBOL";
      case -0x3f1:
        return "gcvSTATUS_UNIFORM_MISMATCH";
      case -0x3f0:
        return "gcvSTATUS_INVALID_INDEX";
      case -0x3ef:
        return "gcvSTATUS_NAME_MISMATCH";
      case -0x3ee:
        return "gcvSTATUS_MISSING_MAIN";
      case -0x3ed:
        return "gcvSTATUS_VARYING_TYPE_MISMATCH";
      case -0x3ec:
        return "gcvSTATUS_UNDECLARED_VARYING";
      case -0x3eb:
        return "gcvSTATUS_TOO_MANY_VARYINGS";
      case -0x3ea:
        return "gcvSTATUS_TOO_MANY_UNIFORMS";
      case -0x3e9:
        return "gcvSTATUS_TOO_MANY_ATTRIBUTES";
      case -1000:
        return "gcvSTATUS_GLOBAL_TYPE_MISMATCH";
      }
    }
  }
  return "nil";
}
