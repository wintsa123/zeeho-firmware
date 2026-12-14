// 功能：实现 xmlGetCharEncodingHandler：查询、读取或获取所需数据；调用 block、xmlInitCharEncodingHandlers、xmlFindCharEncodingHandler，使用字符串 "ISO-10646-UCS-4"，并访问全局量 DAT_000f6eb0，按多分支选择处理路径。
// 名称：xmlGetCharEncodingHandler
// 地址：0x31ddc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00031e92) */
/* WARNING: Removing unreachable block (ram,0x00031eee) */
/* WARNING: Removing unreachable block (ram,0x00031f0e) */
/* WARNING: Removing unreachable block (ram,0x00031f2e) */
/* WARNING: Removing unreachable block (ram,0x00031f4e) */
/* WARNING: Removing unreachable block (ram,0x00031f6e) */
/* WARNING: Removing unreachable block (ram,0x00031f8e) */
/* WARNING: Removing unreachable block (ram,0x00031fbc) */
/* WARNING: Removing unreachable block (ram,0x00031f7e) */
/* WARNING: Removing unreachable block (ram,0x00031f5e) */
/* WARNING: Removing unreachable block (ram,0x00031f3e) */
/* WARNING: Removing unreachable block (ram,0x00031f1e) */
/* WARNING: Removing unreachable block (ram,0x00031efe) */
/* WARNING: Removing unreachable block (ram,0x00031ec6) */
/* WARNING: Removing unreachable block (ram,0x00031e6a) */
/* WARNING: Removing unreachable block (ram,0x00031e2c) */

int xmlGetCharEncodingHandler(undefined4 param_1)

{
  int iVar1;

  if (DAT_000f6eb0 == 0) {
    xmlInitCharEncodingHandlers();
  }
  switch(param_1) {
  case 2:
    iVar1 = DAT_000f6ebc;
    break;
  case 3:
    iVar1 = DAT_000f6ec0;
    break;
  case 4:
    iVar1 = xmlFindCharEncodingHandler("ISO-10646-UCS-4");
    if ((iVar1 == 0) && (iVar1 = xmlFindCharEncodingHandler("UCS-4"), iVar1 == 0)) {
      iVar1 = xmlFindCharEncodingHandler(&DAT_000c40dc);
    }
    break;
  case 5:
    iVar1 = xmlFindCharEncodingHandler("ISO-10646-UCS-4");
    if ((iVar1 == 0) && (iVar1 = xmlFindCharEncodingHandler("UCS-4"), iVar1 == 0)) {
      iVar1 = xmlFindCharEncodingHandler(&DAT_000c40dc);
    }
    break;
  case 6:
    iVar1 = xmlFindCharEncodingHandler("EBCDIC");
    if (((iVar1 == 0) && (iVar1 = xmlFindCharEncodingHandler("ebcdic"), iVar1 == 0)) &&
       (iVar1 = xmlFindCharEncodingHandler("EBCDIC-US"), iVar1 == 0)) {
      iVar1 = xmlFindCharEncodingHandler("IBM-037");
    }
    break;
  default:
    iVar1 = 0;
    break;
  case 9:
    iVar1 = xmlFindCharEncodingHandler("ISO-10646-UCS-2");
    if ((iVar1 == 0) && (iVar1 = xmlFindCharEncodingHandler("UCS-2"), iVar1 == 0)) {
      iVar1 = xmlFindCharEncodingHandler(&DAT_000c40bc);
    }
    break;
  case 10:
    iVar1 = xmlFindCharEncodingHandler("ISO-8859-1");
    break;
  case 0xb:
    iVar1 = xmlFindCharEncodingHandler("ISO-8859-2");
    break;
  case 0xc:
    iVar1 = xmlFindCharEncodingHandler("ISO-8859-3");
    break;
  case 0xd:
    iVar1 = xmlFindCharEncodingHandler("ISO-8859-4");
    break;
  case 0xe:
    iVar1 = xmlFindCharEncodingHandler("ISO-8859-5");
    break;
  case 0xf:
    iVar1 = xmlFindCharEncodingHandler("ISO-8859-6");
    break;
  case 0x10:
    iVar1 = xmlFindCharEncodingHandler("ISO-8859-7");
    break;
  case 0x11:
    iVar1 = xmlFindCharEncodingHandler("ISO-8859-8");
    break;
  case 0x12:
    iVar1 = xmlFindCharEncodingHandler("ISO-8859-9");
    break;
  case 0x13:
    iVar1 = xmlFindCharEncodingHandler("ISO-2022-JP");
    break;
  case 0x14:
    iVar1 = xmlFindCharEncodingHandler("SHIFT-JIS");
    if ((iVar1 == 0) && (iVar1 = xmlFindCharEncodingHandler("SHIFT_JIS"), iVar1 == 0)) {
      iVar1 = xmlFindCharEncodingHandler("Shift_JIS");
    }
    break;
  case 0x15:
    iVar1 = xmlFindCharEncodingHandler("EUC-JP");
  }
  return iVar1;
}
