// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、char_const、allocator、map，使用字符串 "html"，并访问全局量 DAT_00280a88，根据条件分支处理。
// 名称：FUN_0022acf4
// 地址：0x22acf4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined * FUN_0022acf4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  pair<std::__cxx11::string_const,std::__cxx11::string> *this;
  undefined *puVar3;
  undefined4 local_138c;
  string asStack_1388 [24];
  string asStack_1370 [24];
  string asStack_1358 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_1340;
  undefined4 local_133c;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1338 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1308 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_12d8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_12a8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1278 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1248 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1218 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_11e8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_11b8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1188 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1158 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1128 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_10f8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_10c8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1098 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1068 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1038 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1008 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_fd8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_fa8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_f78 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_f48 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_f18 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_ee8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_eb8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_e88 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_e58 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_e28 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_df8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_dc8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_d98 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_d68 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_d38 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_d08 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_cd8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_ca8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_c78 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_c48 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_c18 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_be8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_bb8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_b88 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_b58 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_b28 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_af8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_ac8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_a98 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_a68 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_a38 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_a08 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_9d8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_9a8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_978 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_948 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_918 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_8e8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_8b8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_888 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_858 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_828 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_7f8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_7c8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_798 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_768 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_738 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_708 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_6d8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_6a8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_678 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_648 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_618 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_5e8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_5b8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_588 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_558 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_528 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_4f8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_4c8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_498 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_468 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_438 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_408 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_3d8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_3a8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_378 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_348 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_318 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2e8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_2b8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_288 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_258 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_228 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1f8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1c8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_198 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_168 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_138 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_108 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_d8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_a8 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_a4 [4];
  allocator aaStack_a0 [4];
  string asStack_9c [24];
  string asStack_84 [24];
  string asStack_6c [24];
  string asStack_54 [24];
  undefined4 local_3c;
  string asStack_38 [24];
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;

  DataMemoryBarrier(0x1b);
  if (((DAT_00280a88 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00280a88), iVar1 != 0)) {
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[10],true>(apStack_1338,"html","text/html");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[10],true>(apStack_1308,"htm","text/html");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[6],char_const(&)[10],true>(apStack_12d8,"shtml","text/html");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[9],true>(apStack_12a8,"css","text/css");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[9],true>(apStack_1278,"xml","text/xml");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[10],true>(apStack_1248,"gif","image/gif");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[11],true>(apStack_1218,"jpeg","image/jpeg");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[11],true>(apStack_11e8,"jpg","image/jpeg");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[3],char_const(&)[25],true>(apStack_11b8,"js","application/x-javascript");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[21],true>(apStack_1188,"atom","application/atom+xml");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[20],true>(apStack_1158,"rss","application/rss+xml");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[12],true>(apStack_1128,"mml","text/mathml");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[11],true>(apStack_10f8,"txt","text/plain");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[33],true>
              (apStack_10c8,"jad","text/vnd.sun.j2me.app-descriptor");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[17],true>(apStack_1098,"wml","text/vnd.wap.wml");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[17],true>(apStack_1068,"htc","text/x-component");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[10],true>(apStack_1038,"png","image/png");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[11],true>(apStack_1008,"tif","image/tiff");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[11],true>(apStack_fd8,"tiff","image/tiff");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[19],true>(apStack_fa8,"wbmp","image/vnd.wap.wbmp");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[13],true>(apStack_f78,"ico","image/x-icon");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[12],true>(apStack_f48,"jng","image/x-jng");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[15],true>(apStack_f18,"bmp","image/x-ms-bmp");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[14],true>(apStack_ee8,"svg","image/svg+xml");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[14],true>(apStack_eb8,"svgz","image/svg+xml");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[11],true>(apStack_e88,"webp","image/webp");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_e58,"jar","application/java-archive");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_e28,"war","application/java-archive");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_df8,"ear","application/java-archive");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_dc8,"hqx","application/mac-binhex40");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[19],true>(apStack_d98,"doc ","application/msword");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[16],true>(apStack_d68,"pdf","application/pdf");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[3],char_const(&)[23],true>(apStack_d38,"ps","application/postscript");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[23],true>(apStack_d08,"eps","application/postscript");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[3],char_const(&)[23],true>(apStack_cd8,"ai","application/postscript");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[16],true>(apStack_ca8,"rtf","application/rtf");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_c78,"xls","application/vnd.ms-excel");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[30],true>(apStack_c48,"ppt","application/vnd.ms-powerpoint")
    ;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[25],true>(apStack_c18,"wmlc","application/vnd.wap.wmlc");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[37],true>
              (apStack_be8,"kml","application/vnd.google-earth.kml+xml");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[33],true>
              (apStack_bb8,"kmz","application/vnd.google-earth.kmz");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[3],char_const(&)[28],true>(apStack_b88,"7z","application/x-7z-compressed");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[20],true>(apStack_b58,"cco","application/x-cocoa");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[8],char_const(&)[32],true>
              (apStack_b28,"jardiff","application/x-java-archive-diff");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[29],true>(apStack_af8,"jnlp","application/x-java-jnlp-file")
    ;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[23],true>(apStack_ac8,"run","application/x-makeself");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[3],char_const(&)[19],true>(apStack_a98,"pl","application/x-perl");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[3],char_const(&)[19],true>(apStack_a68,"pm","application/x-perl");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[20],true>(apStack_a38,"prc","application/x-pilot");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[20],true>(apStack_a08,"pdb","application/x-pilot");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[29],true>(apStack_9d8,"rar","application/x-rar-compressed");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[37],true>
              (apStack_9a8,"rpm","application/x-redhat-package-manager");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[18],true>(apStack_978,"sea","application/x-sea");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[30],true>(apStack_948,"swf","application/x-shockwave-flash")
    ;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[22],true>(apStack_918,"sit","application/x-stuffit");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[18],true>(apStack_8e8,"tcl","application/x-tcl");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[3],char_const(&)[18],true>(apStack_8b8,"tk","application/x-tcl");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[27],true>(apStack_888,"der","application/x-x509-ca-cert");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[27],true>(apStack_858,"pem","application/x-x509-ca-cert");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[27],true>(apStack_828,"crt","application/x-x509-ca-cert");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[24],true>(apStack_7f8,"xpi","application/x-xpinstall");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[6],char_const(&)[22],true>(apStack_7c8,"xhtml","application/xhtml+xml");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[16],true>(apStack_798,"zip","application/zip");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[27],true>(apStack_768,"wgz","application/x-nokia-widget");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_738,"bin","application/octet-stream");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_708,"exe","application/octet-stream");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_6d8,"dll","application/octet-stream");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_6a8,"deb","application/octet-stream");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_678,"dmg","application/octet-stream");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_648,"eot","application/octet-stream");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_618,"iso","application/octet-stream");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_5e8,"img","application/octet-stream");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_5b8,"msi","application/octet-stream");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_588,"msp","application/octet-stream");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[25],true>(apStack_558,"msm","application/octet-stream");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[11],true>(apStack_528,"mid","audio/midi");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[11],true>(apStack_4f8,"midi","audio/midi");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[11],true>(apStack_4c8,"kar","audio/midi");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[11],true>(apStack_498,"mp3","audio/mpeg");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[10],true>(apStack_468,"ogg","audio/ogg");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[12],true>(apStack_438,"m4a","audio/x-m4a");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[3],char_const(&)[18],true>(apStack_408,"ra","audio/x-realaudio");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[11],true>(apStack_3d8,"3gpp","video/3gpp");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[11],true>(apStack_3a8,"3gp","video/3gpp");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[10],true>(apStack_378,"mp4","video/mp4");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[11],true>(apStack_348,"mpeg","video/mpeg");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[11],true>(apStack_318,"mpg","video/mpeg");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[16],true>(apStack_2e8,"mov","video/quicktime");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[11],true>(apStack_2b8,"webm","video/webm");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[12],true>(apStack_288,"flv","video/x-flv");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[12],true>(apStack_258,"m4v","video/x-m4v");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[12],true>(apStack_228,"mng","video/x-mng");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[15],true>(apStack_1f8,"asx","video/x-ms-asf");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[15],true>(apStack_1c8,"asf","video/x-ms-asf");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[15],true>(apStack_198,"wmv","video/x-ms-wmv");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[16],true>(apStack_168,"avi","video/x-msvideo");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[3],char_const(&)[11],true>(apStack_138,"ts","video/MP2T");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[5],char_const(&)[22],true>(apStack_108,"m3u8","application/x-mpegURL");
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::
    pair<char_const(&)[4],char_const(&)[40],true>
              (apStack_d8,"apk","application/vnd.android.package-archive");
    local_1340 = apStack_1338;
    local_133c = 99;
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
              (aaStack_a4);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *)&DAT_00280a70,local_1340,local_133c,apStack_a8,aaStack_a4);
    __cxa_guard_release(&DAT_00280a88);
    __aeabi_atexit(&DAT_00280a70,
                   std::
                   map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::~map,&DAT_0027c080);
    std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
              (aaStack_a4);
    this = apStack_a8;
    while (this != apStack_1338) {
      this = this + -0x30;
      std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(this);
    }
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_00280aa4 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00280aa4), iVar1 != 0)) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)&DAT_00280a8c,"application/octet-stream",aaStack_a0);
    __cxa_guard_release(&DAT_00280aa4);
    __aeabi_atexit(&DAT_00280a8c,std::__cxx11::string::~string,&DAT_0027c080);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  }
  local_14 = std::__cxx11::string::find_last_of((char)param_1,0x2e);
  local_18 = std::__cxx11::string::find_first_of((char)param_1,0x2e);
  std::__cxx11::string::string(asStack_1358);
  std::__cxx11::string::string(asStack_1370);
  std::__cxx11::string::string(asStack_1388);
  if (local_14 == 0xffffffff) {
    puVar3 = &DAT_00280a8c;
  }
  else {
    if (local_14 != 0xffffffff) {
      std::__cxx11::string::substr((uint)asStack_9c,param_1);
      std::__cxx11::string::operator=(asStack_1370,asStack_9c);
      std::__cxx11::string::~string(asStack_9c);
    }
    if (((local_14 != 0xffffffff) && (local_18 != 0xffffffff)) && (local_18 < local_14)) {
      std::__cxx11::string::substr((uint)asStack_84,param_1);
      std::__cxx11::string::operator=(asStack_1358,asStack_84);
      std::__cxx11::string::~string(asStack_84);
      local_1c = std::__cxx11::string::find_last_of((char)asStack_1358,0x2e);
      if (local_1c != -1) {
        std::__cxx11::string::substr((uint)asStack_6c,(uint)asStack_1358);
        std::__cxx11::string::operator=(asStack_1388,asStack_6c);
        std::__cxx11::string::~string(asStack_6c);
      }
    }
    uVar2 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_54,uVar2);
    std::__cxx11::string::operator=(asStack_1370,asStack_54);
    std::__cxx11::string::~string(asStack_54);
    local_138c = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)&DAT_00280a70,asStack_1370);
    local_3c = std::
               map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)&DAT_00280a70);
    iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_138c,
                            (_Rb_tree_const_iterator *)&local_3c);
    if (iVar1 == 0) {
      if (local_18 == local_14) {
        puVar3 = &DAT_00280a8c;
      }
      else {
        uVar2 = std::__cxx11::string::c_str();
        FUN_0022a6bc(asStack_38,uVar2);
        std::__cxx11::string::operator=(asStack_1388,asStack_38);
        std::__cxx11::string::~string(asStack_38);
        local_138c = std::
                     map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     ::find((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                             *)&DAT_00280a70,asStack_1388);
        local_20 = std::
                   map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)&DAT_00280a70);
        iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_138c,
                                (_Rb_tree_const_iterator *)&local_20);
        if (iVar1 == 0) {
          puVar3 = &DAT_00280a8c;
        }
        else {
          iVar1 = std::
                  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                               *)&local_138c);
          puVar3 = (undefined *)(iVar1 + 0x18);
        }
      }
    }
    else {
      iVar1 = std::
              _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
              operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                         *)&local_138c);
      puVar3 = (undefined *)(iVar1 + 0x18);
    }
  }
  std::__cxx11::string::~string(asStack_1388);
  std::__cxx11::string::~string(asStack_1370);
  std::__cxx11::string::~string(asStack_1358);
  return puVar3;
}
