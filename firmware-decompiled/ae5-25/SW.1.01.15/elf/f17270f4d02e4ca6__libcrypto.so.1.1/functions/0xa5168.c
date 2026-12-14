// 功能：实现 OpenSSL_version：初始化、分配或创建对象并建立所需关联；调用 sunplus，使用字符串 "OpenSSL 1.1.1 11 Sep 2018 - sunplus(1.0.0)"，按多分支选择处理路径，返回处理结果。
// 名称：OpenSSL_version
// 地址：0xa5168
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * OpenSSL_version(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "OpenSSL 1.1.1  11 Sep 2018 - sunplus(1.0.0)";
  case 1:
    return
    "compiler: arm-none-linux-gnueabihf-gcc -fPIC -pthread -Wa,--noexecstack -Wall -O3 -Wa,--noexecstack -DOPENSSL_USE_NODELETE -DOPENSSL_PIC -DOPENSSL_CPUID_OBJ -DOPENSSL_BN_ASM_MONT -DOPENSSL_BN_ASM_GF2m -DSHA1_ASM -DSHA256_ASM -DSHA512_ASM -DKECCAK1600_ASM -DAES_ASM -DBSAES_ASM -DGHASH_ASM -DECP_NISTZ256_ASM -DPOLY1305_ASM -DNDEBUG -D__ARM_MAX_ARCH__=7"
    ;
  case 2:
    return "built on: Fri Nov 26 09:33:25 2021 UTC";
  case 3:
    return "platform: linux-armv4";
  case 4:
    return
    "OPENSSLDIR: \"/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/openssl-1.1.1/_install/usr/local/ssl\""
    ;
  case 5:
    return
    "ENGINESDIR: \"/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/openssl-1.1.1/_install/usr/local/lib/engines-1.1\""
    ;
  default:
    return "not available";
  }
}
