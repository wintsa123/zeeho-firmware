// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、mode、files、follow、paths，使用字符串 "UnZip %d.%d%d%s of %s, by Info-ZIP. Maintain…"，并访问全局量 DAT_000d2aec，根据条件分支处理。
// 名称：FUN_00011b38
// 地址：0x11b38
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_00011b38(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  bool bVar3;

  pcVar1 = DAT_000d2aec;
  bVar3 = param_1 != 0;
  if (DAT_000417e8 == 0) {
    sprintf((char *)&DAT_000c18b0,
            "UnZip %d.%d%d%s of %s, by Info-ZIP.  Maintained by C. Spieler.  Send\nbug reports using http://www.info-zip.org/zip-bug.html; see README for details.\n\n"
            ,6,1,0,"b BETA","10 Dec 10");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x9e,bVar3);
    pcVar1 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,
            "%s        THIS IS STILL A BETA VERSION OF UNZIP%s -- DO NOT DISTRIBUTE.\n\n","","");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x45,bVar3);
    pcVar1 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,
            "Usage: unzip %s[-opts[modifiers]] file[.zip] [list] [-x xlist] [-d exdir]\n  Default action is to extract files in list, except those in xlist, to exdir;\n  file[.zip] may be a wildcard.  %s\n"
            ,"[-Z] ","-Z => ZipInfo mode (\"unzip -Z\" for usage).");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0xe8,bVar3);
    pcVar1 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,
            "\n  -p  extract files to pipe, no messages     -l  list files (short format)\n  -f  freshen existing files, create none    -t  test compressed archive data\n  -u  update files, create if necessary      -z  display archive comment only\n  -v  list verbosely/show version info     %s\n  -x  exclude files that follow (in xlist)   -d  extract files into exdir\n"
            ,"  -T  timestamp archive to latest");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x17f,bVar3);
    pcVar1 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,
            "modifiers:\n  -n  never overwrite existing files         -q  quiet mode (-qq => quieter)\n  -o  overwrite files WITHOUT prompting      -a  auto-convert any text files\n  -j  junk paths (do not make directories)   -aa treat ALL files as text\n  -U  use escapes for all non-ASCII Unicode  -UU ignore any Unicode fields\n  -C  match filenames case-insensitively     -L  make (some) names lowercase\n %-42s  -V  retain VMS version numbers\n%s"
            ," -X  restore UID/GID info",
            "  -K  keep setuid/setgid/tacky permissions   -M  pipe through \"more\" pager\n");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x21d,bVar3);
    pcVar1 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,
            "See \"unzip -hh\" for more help.  \"unzip --license\" for license.  Examples:\n  unzip data1 -x joe   => extract all files except joe from zipfile data1.zip\n%s  unzip -fo foo %-6s => quietly replace existing %s if archive file newer\n"
            ,"  unzip -p foo | more  => send contents of foo.zip via pipe into program more\n",
            "ReadMe","ReadMe");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x136,bVar3);
  }
  else {
    sprintf((char *)&DAT_000c18b0,
            "ZipInfo %d.%d%d%s of %s, by Greg Roelofs and the Info-ZIP group.\n\nList name, date/time, attribute, size, compression method, etc., about files\nin list (excluding those in xlist) contained in the specified .zip archive(s).\n\"file[.zip]\" may be a wildcard name containing %s.\n\n   usage:  zipinfo [-12smlvChMtTz] file[.zip] [list...] [-x xlist...]\n      or:  unzip %s-Z%s [-12smlvChMtTz] file[.zip] [list...] [-x xlist...]\n"
            ,3,1,0,"b BETA","10 Dec 10","*, ?, [] (e.g., \"[a-j]*.zip\")","","");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x1c2,bVar3);
    pcVar1 = DAT_000d2aec;
    memcpy(&DAT_000c18b0,
           "\nmain listing-format options:             -s  short Unix \"ls -l\" format (def.)\n  -1  filenames ONLY, one per line       -m  medium Unix \"ls -l\" format\n  -2  just filenames but allow -h/-t/-z  -l  long Unix \"ls -l\" format\n                                         -v  verbose, multi-page format\n"
           ,0x126);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x125,bVar3);
    pcVar1 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,
            "miscellaneous options:\n  -h  print header line       -t  print totals for listed files or for all\n  -z  print zipfile comment   -T  print file times in sortable decimal format\n  -C  be case-insensitive   %s  -x  exclude filenames that follow from listing\n"
            ,"  -M  page output through built-in \"more\"\n");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x127,bVar3);
  }
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 10;
  }
  return uVar2;
}
